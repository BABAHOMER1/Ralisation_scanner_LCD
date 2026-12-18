/*
 * Scanner I2C avec affichage sur LCD HD44780 16x2
 * BTS CIEL - Mini-projet PCB - Duriatti Antony
 */
// Importation des bibliothèques
#include <LiquidCrystal.h>
#include <TinyWireM.h>
 
// Attribution des numéros aux broches
#ifndef PIN_PB1
#define PIN_PA0 0
#define PIN_PA1 1
#define PIN_PA2 2
#define PIN_PA3 3
#define PIN_PB1 9
#define PIN_PB0 10
#endif
 
// LiquidCrystal(RS=PB1, E=PB0, D4=PA0, D5=PA1, D6=PA2, D7=PA3)
LiquidCrystal lcd(9, 10, 0, 1, 2, 3);
 
void setup()
{
  lcd.begin(16, 2); // Initialisation de l'écran LCD en 16 colonnes et 2 lignes
  lcd.print("Scanner I2C");  // Affichage du titre sur la première ligne
  lcd.setCursor(0, 1);  // Positionnement du curseur sur la deuxième ligne
  lcd.print("Duriatti Antony");       // Affichage mon nom
  TinyWireM.begin();                 // Initialisation de la communication I2C
  delay(1500);
}
 
void loop()
{
  byte trouve = 0;
 
  for (byte adr = 0x08; adr <= 0x77; adr++) { // Parcours des adresses I2C de 0x08 à 0x77
    TinyWireM.beginTransmission(adr);
    if (TinyWireM.endTransmission() == 0) {
      trouve = adr; // Enregistrement de l'adresse trouvée
      break;
    }
  }
 
  lcd.setCursor(0, 1);  // Positionnement du curseur sur la deuxième ligne
  if (trouve) { // Vérification si un composant a été détecté
    lcd.print("Adresse : 0x");   // Affichage le résultat
    if (trouve < 0x10) lcd.print('0');
    lcd.print(trouve, HEX);  // Affichage de l'adresse en hexadécimal
    lcd.print("  ");
  } else {
    lcd.print("Aucun composant ");  // Affichage si aucun composant
  }
 
  delay(1000);
}
