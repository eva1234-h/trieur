#include <Arduino.h>
#include "rgb_lcd.h"

rgb_lcd lcd;
const int POT = 33 ;
int valeurPot ; 


void setup() {
  // cinfiguration des entrées 
  // Initialise la liaison avec le terminal
  Serial.begin(115200);

  // Initialise l'écran LCD
  Wire1.setPins(15, 5);
  lcd.begin(16, 2, LCD_5x8DOTS, Wire1);
  lcd.setRGB(0,0,255);
  lcd.printf("Trieur de balles");
  


}


void loop() {

    valeurPot = analogRead(POT);

    Serial.printf("Pot =%d\n", valeurPot  ); 
    delay(1000);
}
