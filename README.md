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

Elles sont **calculées à partir des valeurs des composants** du schéma Gyraf (révision 1, 2002), pas devinées :
chaque bande est un filtre à variable d'état placé dans un étage de gain à potentiomètre 10K linéaire,
avec retour par 5K1. Le mode Plateau court-circuite le second intégrateur (plateau du 1er ordre).
Le traitement interne est suréchantillonné (x4 à 44,1/48 kHz) pour que les aigus restent fidèles jusqu'à 16 kHz :
écart mesuré avec le calcul théorique inférieur à 0,2 dB.

![Courbes calculées](docs/courbes_calculees.png)

Hypothèses à vérifier sur l'appareil :
- la bande LOW atteint ±26 dB d'après les valeurs 1K8, 150n et 680n (médiums ±18,7 dB, HIGH ±16,6 dB) ;
- entre deux fréquences gravées, la fréquence évolue de façon régulière (sur une échelle logarithmique) ;
- en mode Plateau, l'interrupteur Q n'a pas d'effet (d'après le câblage des inverseurs).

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
| `docs/` | capture de l'interface, courbes calculées |
| `.github/workflows/build.yml` | la compilation automatique sur les machines Windows de GitHub |

Chaque modification envoyée sur GitHub relance la compilation (environ 10 minutes).
