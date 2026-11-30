#include <Arduino.h>
#include <bleKeyboard.h>
#include <Adafruit_NeoPixel.h>
#include "globals.h"
#include "switches.h"
#include "LEDs.h"
#include "encoder.h"
#include "OLED.h"


void setup() { 

  strip.fill(strip.Color(255, 0, 0));
  strip.show();
  Serial.begin(115200);
  bleKeyboard.begin();
  initOLED();
  delay(2000);
  strip.fill(strip.Color(0, 0, 0));
  strip.show();
}

void loop() {

  handleEncoders();
  handleSwitches();
  handleOLED();
  runRGB();
}
