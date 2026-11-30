#include <Arduino.h>
#include <BleKeyboard.h>
#include <Adafruit_NeoPixel.h>

extern BleKeyboard bleKeyboard;

#include <Adafruit_NeoPixel.h>

extern Adafruit_NeoPixel strip;

extern int currentLayer;
extern int shiftActive;


/*-----------------------
Pins
*/

//Rows
extern const int row1;
extern const int row2;
extern const int row3;
extern const int row4;
extern const int row5;
extern const int row6;
extern const int row7;
extern const int row8;

//Columns
extern const int col1;
extern const int col2;
extern const int col3;
extern const int col4;
extern const int col5;
extern const int col6;
extern const int col7;
extern const int col8;
extern const int col9;
extern const int col10;

//Encoders
extern const int enc1a;
extern const int enc1b;
extern const int enc2a;
extern const int enc2b;

//LED
extern const int LEDpin;

//RGB timers
extern unsigned long rippleTimer;
extern const int rippleInterval;
extern int rippleKeyCount;

extern unsigned long carouselTimer;
extern const int carouselInterval;

//
extern int currentColour;
extern int ledMode;

extern int brightness;
extern int redValue;
extern int greenValue;
extern int blueValue;

extern int lastRowPressed;
extern int lastColPressed;

extern uint8_t enc1PrevState;
extern uint8_t enc2PrevState;

extern int enc1Position;
extern int enc2Position;

#define KEY_NUMPAD_DIVIDE   0x54
