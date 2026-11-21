// =====================================================================
//  Calrec P1549 (version DIY Gyraf) : simulation de l'égaliseur
//  Prototype Faust, deux canaux mono indépendants (A = gauche, B = droite)
//
//  Les courbes sont CALCULÉES à partir des valeurs des composants du
//  schéma (filtres à variable d'état de chaque bande + étage de gain
//  à potentiomètre 10K linéaire et retour par 5K1), pas devinées.
//  Les commandes reprennent les graduations de la façade :
//    - Gain : 11 points, de -5 (tout à gauche) à +5 (tout à droite), 0 au centre
//    - Fréq. : 11 points, de 0 (tout à gauche) à 10 (tout à droite) ;
//              les fréquences gravées sont aux points 0, 2, 4, 6, 8 et 10
//    - Q : interrupteur « Q élevé » ; Plateau : interrupteur SHELF
//  Les afficheurs « Hz » et « dB » donnent la valeur réelle calculée.
// =====================================================================
declare name "Calrec P1549";
declare author "Ali (Slowbass) & Claude";
declare version "1.0";

import("stdfaust.lib");

pll(x, y) = x*y/(x+y);   // résistances en parallèle (kΩ)
G = 20/5.1;              // retour du filtre : 20K / 5K1 dans l'étage de gain
r = sqrt(68/830);        // grave : rapport des deux condensateurs (68n et 150n+680n)

// fréquences gravées sur la façade (points 0, 2, 4, 6, 8, 10)
graduationsHz(0) = (30, 47, 66, 160, 270, 470);           // LOW
graduationsHz(1) = (160, 210, 320, 630, 1200, 2300);      // LOW MID
graduationsHz(2) = (530, 640, 1000, 2000, 3600, 7500);    // HIGH MID
graduationsHz(3) = (1000, 1500, 2800, 5600, 8100, 16000); // HIGH

// position 0..10 -> fréquence (interpolation logarithmique entre les points gravés)
freqDePosition(b, p) = exp(l0*(1-fr) + l1*fr)
with {
  i  = min(int(p/2), 4);
  fr = p/2 - i;
  lst = graduationsHz(b);
  l0 = log(ba.selectn(6, i,   lst));
  l1 = log(ba.selectn(6, i+1, lst));
};

// valeurs de composants de chaque bande -> (a, bk, Rin)
//   a  = gain d'entrée du sommateur (20K / Rin)
//   bk = amortissement (réseau sur l'entrée + du sommateur)
composants(b, hq, sh) = a, bv*kv, rin
with {
  // médiums : 43K // 24K (normal) ou 43K seul (Q élevé) ; 5K1 (// 3K9 en Q élevé)
  // grave/aigu : 47K // 22K (normal) ou 47K (Q élevé, en cloche seulement)
  hq2 = hq * (1 - sh);
  rinMed = select2(hq, pll(43, 24), 43);
  rgMed  = select2(hq, 5.1, pll(5.1, 3.9));
  rinExt = select2(hq2, pll(47, 22), 47);
  rgHigh = select2(hq2, 7.5, pll(7.5, 3.9));
  rgLow  = select2(hq2, 1.8, pll(1.8, 1.0));
  rin = ba.selectn(4, b, rinExt, rinMed, rinMed, rinExt);
  rg  = ba.selectn(4, b, rgLow, rgMed, rgMed, rgHigh);
  a  = 20/rin;
  bv = 1 + 20/pll(rin, 20);
  kv = rg/(20 + rg);
};

// Une bande complète (étage de gain + filtre), en biquad calculé
//   b : 0 = LOW, 1 = LOW MID, 2 = HIGH MID, 3 = HIGH
bande(b, posGain, posFreq, hq, sh) = fi.tf2(B0/A0, B1/A0, B2/A0, A1/A0, A2/A0)
with {
  f0 = min(freqDePosition(b, posFreq), 0.45*ma.SR);
  K  = 1/tan(ma.PI*f0/ma.SR);   // transformation bilinéaire, calée sur f0
  cp = composants(b, hq, sh);
  a  = cp : _,!,!;
  bk = cp : !,_,!;
  rin = cp : !,!,_;
  // filtre N(s)/D(s), en puissances de (s/w0) : (terme 0, terme 1, terme 2)
  //  cloche médiums/aigu : a.u / (u² + bk.u + 1)
  //  cloche grave        : (a/r).u / (u² + (bk/r).u + 1)
  //  plateau aigu        : a.u / (u + bk)       (1er ordre)
  //  plateau grave       : a / (r.u + bk)       (1er ordre)
  isLow  = (b == 0);
  isHigh = (b == 3);
  shL = sh*isLow;  shH = sh*isHigh;
  n0 = select2(shL, 0, a);
  n1 = select2(shL, select2(isLow, a, a/r), 0);
  n2 = 0;
  d0 = select2(shL + shH > 0, 1, bk);
  d1 = select2(shL, select2(shH, select2(isLow, bk, bk/r), 1), r);
  d2 = select2(shL + shH > 0, 1, 0);
  // étage de gain : potentiomètre 10K linéaire, curseur chargé par Rin
  k  = (5 - posGain)/10;            // +5 = curseur côté entrée = accentuation
  L  = k*(1 - k)*10/rin;
  p0 = (1+L)*d0 + G*(1-k)*n0;  p1 = (1+L)*d1 + G*(1-k)*n1;  p2 = (1+L)*d2 + G*(1-k)*n2;
  q0 = (1+L)*d0 + G*k*n0;      q1 = (1+L)*d1 + G*k*n1;      q2 = (1+L)*d2 + G*k*n2;
  B0 = p0 + p1*K + p2*K*K;  B1 = 2*p0 - 2*p2*K*K;  B2 = p0 - p1*K + p2*K*K;
  A0 = q0 + q1*K + q2*K*K;  A1 = 2*q0 - 2*q2*K*K;  A2 = q0 - q1*K + q2*K*K;
};

// gain maximal (au centre de la cloche, ou sur le plateau), pour l'afficheur dB
dBcrete(b, posGain, hq, sh) = 20*log10((1 + L + G*(1-k)*P)/(1 + L + G*k*P))
with {
  cp = composants(b, hq, sh);
  P  = (cp : _,!,!) / (cp : !,_,!);
  rin = cp : !,!,_;
  k = (5 - posGain)/10;
  L = k*(1-k)*10/rin;
};

// ---------------------------------------------------------------------
//  Interface : un panneau par canal, une colonne par bande (ordre de la façade)
// ---------------------------------------------------------------------
grpCanal(0, x) = vgroup("[0]Canal A (gauche)", x);
grpCanal(1, x) = vgroup("[1]Canal B (droite)", x);
grpBande(0, x) = hgroup("[0]Graves (LOW)", x);
grpBande(1, x) = hgroup("[1]Bas-médium (LOW MID)", x);
grpBande(2, x) = hgroup("[2]Haut-médium (HIGH MID)", x);
grpBande(3, x) = hgroup("[3]Aigus (HIGH)", x);

gainUI   = vslider("[0]Gain (crans)[style:knob]", 0, -5, 5, 0.1);
freqUI   = vslider("[1]Fréq. (crans)[style:knob]", 5, 0, 10, 0.1);
qUI      = checkbox("[2]Q élevé");
plateauUI = checkbox("[3]Plateau (SHELF)");

// réglages bruts de la bande b du canal c
gainBrut(c, b) = grpCanal(c, grpBande(b, gainUI));
freqBrut(c, b) = grpCanal(c, grpBande(b, freqUI));
qBrut(c, b)    = grpCanal(c, grpBande(b, qUI));
platBrut(c, 0) = grpCanal(c, grpBande(0, plateauUI));
platBrut(c, 3) = grpCanal(c, grpBande(3, plateauUI));
platBrut(c, b) = 0;   // pas de plateau sur les médiums
bypassUI(c)    = grpCanal(c, checkbox("[4]Bypass"));

lier = checkbox("[2]Canal B = réglages du canal A");

// le canal B peut reprendre les réglages du canal A
lien(0, x) = x(0);
lien(1, x) = select2(lier, x(1), x(0));
reglage(c, b, 0) = lien(c, \(cc).(gainBrut(cc, b)));
reglage(c, b, 1) = lien(c, \(cc).(freqBrut(cc, b)));
reglage(c, b, 2) = lien(c, \(cc).(qBrut(cc, b)));
reglage(c, b, 3) = lien(c, \(cc).(platBrut(cc, b)));
bypass(c) = lien(c, bypassUI);

afficheurs(c, b, hz, db) = attach(_, grpCanal(c, grpBande(b, hbargraph("[5]Hz", 20, 20000)))(hz))
                         : attach(_, grpCanal(c, grpBande(b, hbargraph("[6]dB", -30, 30)))(db));

canal(c) = _ <: select2(bypass(c), eq, _)
with {
  g(b) = reglage(c, b, 0) : si.smoo;
  f(b) = reglage(c, b, 1) : si.smoo;
  q(b) = reglage(c, b, 2);
  s(b) = reglage(c, b, 3);
  aff(b) = afficheurs(c, b, freqDePosition(b, f(b)), dBcrete(b, g(b), q(b), s(b)));
  // ordre du schéma : HIGH -> HIGH MID -> LOW MID -> LOW
  eq = bande(3, g(3), f(3), q(3), s(3))
     : bande(2, g(2), f(2), q(2), s(2))
     : bande(1, g(1), f(1), q(1), s(1))
     : bande(0, g(0), f(0), q(0), s(0))
     : aff(0) : aff(1) : aff(2) : aff(3);
};

process = hgroup("Calrec P1549", canal(0), canal(1));
