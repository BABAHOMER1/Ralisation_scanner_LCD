# Scanner I2C avec écran LCD

## Présentation du projet

Ce projet a pour objectif de réaliser un scanner d'adresse I2C autonome.
 
De nombreux composants I2C (écrans, capteurs...) ont une adresse difficile à trouver, et celle-ci peut changer d'un fabricant à l'autre. Le scanner permet de brancher un seul module I2C à la fois et d'afficher directement son adresse sur un écran LCD, sans passer par un ordinateur.

## Objectifs

- [ ] Tester l'affichage de caractères
- [ ] Réaliser une procédure de test complète et efficace
- [ ] Ajouter un potentiomètre pour le réglage du contraste
- [ ] Réaliser le schéma électronique
- [ ] Ajouter des points de test
- [ ] Réaliser le PCB en une seule face
- [ ] Respecter la nomenclature imposée
- [ ] Simuler le fonctionnement avec SimulIDE

## Programmation

- [ ] Le programme de test est développé en langage C avec SimulIDE.
- [ ] Les bibliothèques LiquidCrystal et TinyWireM son utilisée pour contrôler l'écran LCD.
- [ ] L'écran fonctionne en mode 4 bits.
- [ ] Le programme de test se lance lorsque l'on appuie sur le bouton.
- [ ] Le programme permet de scanner le bus I2C et d'afficher les adresses détectées sur l'écran LCD.
- [ ] Un seul module I2C étant branché à la fois, le programme s'arrête à la première adresse trouvée.
- [ ] 
## Procédure de test

La procédure permet de vérifier progressivement le bon fonctionnement du scanner I2C et de l'affichage l'adresses sur l'écran LCD.
