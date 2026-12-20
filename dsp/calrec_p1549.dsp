// =====================================================================
//  Calrec P1549 (version DIY Gyraf) : simulation de l'égaliseur d'Ali
//  Deux canaux mono indépendants (A = gauche, B = droite)
//
//  Version 1.1 : RECALÉE SUR LES MESURES de l'appareil d'Ali (séance du
//  2026-12-20, 52 mesures, Calrec précédé du C1 en bypass).
//  La v1.0 calculait les courbes à partir du schéma ; l'appareil réel
//  s'en écarte beaucoup (fréquences réelles plus basses que les gravures
//  au milieu de la course, gains max plus faibles, largeurs différentes).
//  Écart moyen mesure / plugin : 5,6 dB (v1.0) -> 0,3 dB (v1.1).
//
//  Chaque cloche est un filtre du 2e ordre « à Q proportionnel » :
//    accentuation : (u² + A/Q.u + 1) / (u² + u/Q + 1)
//    atténuation  : (u² + u/Q + 1) / (u² + A/Q.u + 1)
//  avec, pour chaque bande, des tables mesurées aux 6 crans gravés
//  (fréquence, largeur, gain à +5) et une loi de gain mesurée
//  (+2,5 et -5 au 4e cran gravé). Plateaux (SHELF) : 1er ordre.
//  Entre deux crans gravés : interpolation (logarithmique pour Hz et Q).
//  Le niveau général est neutre (0 dB à plat) : la perte de ~29 dB
//  mesurée sur l'appareil n'est pas reproduite.
//
//  Commandes (graduations de la façade) :
//    - Gain : -5 (tout à gauche) à +5 (tout à droite), 0 au centre
//    - Fréq. : 0 à 10 ; crans gravés aux points 0, 2, 4, 6, 8 et 10
//    - Q élevé ; Plateau (SHELF, graves et aigus seulement)
//  Les afficheurs « Hz » et « dB » donnent la valeur réelle mesurée.
// =====================================================================
declare name "Calrec P1549";
declare author "Ali (Slowbass) & Claude";
declare version "1.1";

import("stdfaust.lib");

// ---------------------------------------------------------------------
//  Tables mesurées (crans gravés 1 à 6 = positions 0, 2, 4, 6, 8, 10)
//  F : fréquence centrale réelle (Hz) ; Q : largeur à +5 ; G : gain à +5 (dB)
// ---------------------------------------------------------------------
// Graves
tabF(0) = (29.15, 30.68, 50.85, 71.1, 178.9, 420.1);
tabQ(0) = (1.516, 1.521, 1.568, 1.579, 1.563, 1.548);
tabG(0) = (10.15, 10.14, 10.08, 10.11, 10.15, 10.12);
// Bas-médium
tabF(1) = (170.6, 179.1, 203.3, 238.2, 820.6, 662.5);
tabQ(1) = (1.083, 1.086, 0.909, 0.774, 1.006, 0.2967);
tabG(1) = (13.6, 13.61, 13.64, 13.62, 13.51, 13.57);
// Haut-médium
tabF(2) = (535.3, 551.1, 788, 1068, 1213, 2117);
tabQ(2) = (1.075, 1.105, 1.04, 1.094, 2.364, 3.382);
tabG(2) = (13.85, 13.85, 13.83, 13.95, 13.81, 13.52);
// Aigus
tabF(3) = (1032, 1093, 1798, 2552, 6631, 1.626e+04);
tabQ(3) = (1.136, 1.145, 1.136, 1.117, 1.034, 1.164);
tabG(3) = (16.66, 16.68, 16.77, 16.78, 16.81, 17.79);
g25(b) = ba.selectn(4, b, 0.9836, 0.6741, 0.52, 0.5425);
q25(b) = ba.selectn(4, b, 0.466, 0.7766, 0.5718, 0.5338);
gcut(b) = ba.selectn(4, b, -1.561, -0.981, -1.007, -0.9579);
qcut(b) = ba.selectn(4, b, 0.7476, 1.011, 0.9541, 0.9706);
ghq(b) = ba.selectn(4, b, 1.589, 1.129, 1.104, 1.05);
qhq(b) = ba.selectn(4, b, 2.511, 3.919, 3.26, 3.47);
tabShG(0) = (17.96, 16.64, 15.02);  // plateau : gain à +5 aux crans 0, 6, 10
tabShR(0) = (0.6794, 0.7401, 1.072);  // plateau : fréquence de coupure / fréquence de la cloche
tabShG(3) = (16.06, 16.02, 16.32);  // plateau : gain à +5 aux crans 0, 6, 10
tabShR(3) = (0.9541, 0.9032, 0.8768);  // plateau : fréquence de coupure / fréquence de la cloche
tabShG(b) = (0, 0, 0);   // pas de plateau sur les médiums
tabShR(b) = (1, 1, 1);

// lecture d'une table à 6 valeurs pour une position 0..10 (lin ou log)
lire(lst, p) = v0*(1-fr) + v1*fr
with { i = min(int(p/2), 4); fr = min(p/2 - i, 1); v0 = ba.selectn(6, i, lst); v1 = ba.selectn(6, i+1, lst); };
lireLog(lst, p) = exp(log(v0)*(1-fr) + log(v1)*fr)
with { i = min(int(p/2), 4); fr = min(p/2 - i, 1); v0 = ba.selectn(6, i, lst); v1 = ba.selectn(6, i+1, lst); };
// tables à 3 valeurs (plateaux mesurés aux positions 0, 6, 10)
lire3(lst, p) = select2(p < 6, a1 + (a2-a1)*(p-6)/4, a0 + (a1-a0)*p/6)
with { a0 = ba.selectn(3, 0, lst); a1 = ba.selectn(3, 1, lst); a2 = ba.selectn(3, 2, lst); };

freqDePosition(b, p) = lireLog(tabF(b), p);

// loi du bouton de gain (mesurée) : fraction du gain à +5, et facteur de largeur
fracGain(b, pg) = select2(pg < 0, f, f*gcut(b))
with { x = abs(pg); f = select2(x < 2.5, g25(b) + (1 - g25(b))*(x - 2.5)/2.5, g25(b)*x/2.5); };
facQ(b, pg) = select2(pg < 0, q, q*qcut(b))
with { x = abs(pg); q = select2(x < 2.5, exp(log(q25(b))*(1 - (x - 2.5)/2.5)), q25(b)); };

// gain réel (dB) de la bande, pour l'afficheur et le filtre
gainCloche(b, pg, pf, hq) = lire(tabG(b), pf) * select2(hq, 1, ghq(b)) * fracGain(b, pg);
gainPlateau(b, pg, pf) = lire3(tabShG(b), pf) * fracGain(b, pg);
dBcrete(b, pg, pf, hq, sh) = select2(sh, gainCloche(b, pg, pf, hq), gainPlateau(b, pg, pf));

// cloche « à Q proportionnel » (analogique -> bilinéaire, calée sur f0)
cloche(b, pg, pf, hq) = fi.tf2s(1, nb, 1, db, 1, w)
with {
  f0 = min(freqDePosition(b, pf), 0.45*ma.SR);
  w  = 2*ma.PI*f0;
  Q  = lireLog(tabQ(b), pf) * select2(hq, 1, qhq(b)) * facQ(b, pg);
  A  = ba.db2linear(gainCloche(b, pg, pf, hq));
  nb = max(A, 1)/Q;
  db = max(1/A, 1)/Q;
};

// plateau du 1er ordre : aigus (A.u + 1)/(u + 1), graves (u + A)/(u + 1)
plateau(b, pg, pf) = select2(b == 3, fi.tf1s(1, A, 1, w), fi.tf1s(A, 1, 1, w))
with {
  fc = min(freqDePosition(b, pf) * lire3(tabShR(b), pf), 0.45*ma.SR);
  w  = 2*ma.PI*fc;
  A  = ba.db2linear(gainPlateau(b, pg, pf));
};

//   b : 0 = LOW, 1 = LOW MID, 2 = HIGH MID, 3 = HIGH
bande(0, pg, pf, hq, sh) = _ <: cloche(0, pg, pf, hq), plateau(0, pg, pf) : select2(sh);
bande(3, pg, pf, hq, sh) = _ <: cloche(3, pg, pf, hq), plateau(3, pg, pf) : select2(sh);
bande(b, pg, pf, hq, sh) = cloche(b, pg, pf, hq);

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
  aff(b) = afficheurs(c, b, freqDePosition(b, f(b)), dBcrete(b, g(b), f(b), q(b), s(b)));
  // ordre du schéma : HIGH -> HIGH MID -> LOW MID -> LOW
  eq = bande(3, g(3), f(3), q(3), s(3))
     : bande(2, g(2), f(2), q(2), s(2))
     : bande(1, g(1), f(1), q(1), s(1))
     : bande(0, g(0), f(0), q(0), s(0))
     : aff(0) : aff(1) : aff(2) : aff(3);
};

process = hgroup("Calrec P1549", canal(0), canal(1));
