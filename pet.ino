#include <Arduino.h>
#include <LedControl.h>

// Pinos: DIN, CLK, CS
LedControl lc = LedControl(12, 11, 10, 1);

// Olhos e boca (neutro)
byte face_neutra[8] = {
  B00000000,
  B01100110, // Olhos
  B00000000,
  B00100100,
  B00000000,
  B00000000,
  B00111100, // Boca
  B00000000
};

byte face_sorriso[8] = {
  B00000000,
  B01100110, // Olhos
  B01100110,
  B00000000,
  B00000000,
  B01000010,
  B00111100, // Boca
  B00000000
};

byte face_triste[8] = {
  B00000000,
  B00100100, // Olhos
  B01100110,
  B00000000,
  B00000000,
  B00000000,
  B00111100, // Boca
  B01000010
};

void setup() {
  lc.shutdown(0, false); // Liga o display
  lc.setIntensity(0, 8); // Brilho (0-15)
  lc.clearDisplay(0);
}

void showFace(byte face[8]) {
  for (int i = 0; i < 8; i++) {
    lc.setRow(0, i, face[i]);
  }
}

void loop() {
  showFace(face_triste);
  delay(2000);
}
