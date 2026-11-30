#include "globals.h"

BleKeyboard bleKeyboard("ESP32 Keyboard", "Kyle", 100);

Adafruit_NeoPixel strip(80, 18, NEO_GRB + NEO_KHZ800);

int currentLayer = 0;
int shiftActive = 0;


/*---------PINS---------*/
//Rows
const int row1 = 17;
const int row2 = 16;
const int row3 = 32;
const int row4 = 33;
const int row5 = 25;
const int row6 = 26;
const int row7 = 27;
const int row8 = 14;

//Columns
const int col1 = 12;
const int col2 = 13;
const int col3 = 4;
const int col4 = 0;
const int col5 = 1;
const int col6 = 3;
const int col7 = 21;
const int col8 = 19;
const int col9 = 18;
const int col10 = 5;

//Encoders
const int enc1a = 35;
const int enc1b = 34;
const int enc2a = 22;
const int enc2b = 23;

//LED
const int LEDpin = 7;
int ledMode = 0;


unsigned long rippleTimer = 0;
unsigned long carouselTimer = 0;
extern const int carouselInterval = 1500;
int currentColour = 0;
extern const int rippleInterval = 0;
int rippleKeyCount = 0;

//RGB

int brightness = 0.5;
int redValue = 0;
int greenValue = 0;
int blueValue = 0;

//Stored values

int lastRowPressed = 0;
int lastColPressed = 0;

uint8_t enc1PrevState = 0;
uint8_t enc2PrevState = 0;

int enc1Position = 0;
int enc2Position = 0;