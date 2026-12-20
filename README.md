# CalrecEQ : simulation du Calrec P1549 (version DIY)

Égaliseur 4 bandes à deux canaux mono indépendants (VST3), écrit en [Faust](https://faust.grame.fr) et emballé avec [JUCE](https://juce.com).
But : pré-mixer dans Cubase, puis reporter les réglages à la main sur l'appareil réel.

![Interface](docs/interface.png)

- Bandes LOW (30-470 Hz), LOW MID (160 Hz-2,3 kHz), HIGH MID (530 Hz-7,5 kHz), HIGH (1-16 kHz)
- Interrupteurs « Q élevé » sur chaque bande, « Plateau » (SHELF) sur LOW et HIGH, Bypass par canal
- Les boutons portent les graduations de la façade (11 crans, fréquences gravées) ;
  sous chaque bouton : la valeur réelle en dB ou en Hz
- Canal A = gauche, canal B = droite ; une case permet de lier B à A
- Toutes les commandes sont automatisables dans Cubase

## Comment les courbes sont obtenues

**Version 1.1 : recalée sur les mesures de l'appareil d'Ali** (séance du 20/12/2026, 52 mesures au balayage :
les 6 crans gravés de chaque bande à +5, le Q élevé, les plateaux, -5 et +2,5).
Chaque cloche est un filtre du 2e ordre « à Q proportionnel » dont la fréquence, la largeur et le gain
viennent de tables mesurées aux crans gravés ; les plateaux sont du 1er ordre. Écart moyen entre l'appareil
et le plugin : **0,3 dB** (contre 5,6 dB pour la v1.0, calculée à partir du schéma Gyraf).

![Comparaison mesure / plugin](docs/comparaison_reel_plugin.png)

Ce que la mesure a appris sur l'appareil réel :
- les fréquences réelles sont nettement plus basses que les gravures au milieu de la course
  (graves : 29, 31, 51, 71, 179, 420 Hz ; bas-médium : 171, 179, 203, 238, 821, 663 Hz ;
  haut-médium : 535, 551, 788, 1068, 1213, 2117 Hz ; aigus : 1,0, 1,1, 1,8, 2,6, 6,6, 16 kHz) ;
- gains à +5 : graves +10 dB (-16 dB à -5), médiums +13,6 à +14 dB, aigus +16,7 dB ; le bouton
  de gain est très sensible près du centre (+2,5 donne déjà 50 à 100 % du gain maximal) ;
- bas-médium au dernier cran et haut-médium aux deux derniers crans : largeur très différente
  (probablement un potentiomètre double dont les deux pistes ne suivent pas) ; reproduit tel quel ;
- niveau général : l'appareil mesuré perd environ 29 dB ; le plugin reste à 0 dB à plat.

Entre deux crans gravés, fréquence et largeur évoluent de façon régulière (échelle logarithmique) : supposé.
Le Q élevé et les réglages intermédiaires de gain suivent les rapports mesurés (supposé identique pour tous les crans).
Le traitement interne est suréchantillonné (x4 à 44,1/48 kHz). Les données et les scripts sont dans `outils/mesure-2026-12-20/`.

## Récupérer le plugin compilé

1. Onglet **Actions** du dépôt → cliquer sur la dernière exécution réussie (coche verte).
2. En bas de la page, section **Artifacts** : télécharger **CalrecEQ-Windows**.
3. Décompresser, puis suivre `INSTALLATION.txt`.

## Organisation

| Dossier | Contenu |
|---|---|
| `dsp/calrec_p1549.dsp` | le traitement audio, en Faust (testable dans l'éditeur en ligne Faust) |
| `generated/` | C++ produit automatiquement à partir du `.dsp` (ne pas modifier à la main) |
| `src/` | l'enveloppe plugin : paramètres, suréchantillonnage, interface |
| `docs/` | capture de l'interface, courbes calculées (v1.0), comparaison mesure / plugin (v1.1) |
| `outils/mesure-2026-12-20/` | données de la mesure et scripts de recalage (Python) |
| `.github/workflows/build.yml` | la compilation automatique sur les machines Windows de GitHub |

Chaque modification envoyée sur GitHub relance la compilation (environ 10 minutes).
