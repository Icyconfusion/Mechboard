#include "Wire.h"
#include "OLED.h"
#include <Arduino.h>
#include "globals.h"
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64

#define OLED_SDA    2
#define OLED_SCL    15

Adafruit_SSD1306 oled(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

void initOLED(){
    Wire.begin(OLED_SDA, OLED_SCL);
    if(!oled.begin(SSD1306_SWITCHCAPVCC, 0x3C)){
        while (true);
    }

    oled.clearDisplay();
    oled.display();

}

void drawCenteredText(const char* text, uint8_t textsize, int16_t x, int16_t y){
    oled.setTextSize(textsize);
    oled.setTextColor(SSD1306_WHITE);

    int16_t x1, y1;
    uint16_t textWidth, textHeight;

    oled.getTextBounds(text, 0, 0, &x1, &y1, &textWidth, &textHeight);
    oled.setCursor(x - textWidth / 2, y - textHeight);
    oled.print(text);
}

void handleOLED(){
    switch(currentLayer){
        case 1:
            drawCenteredText("Normal", 15, 64, 32);
            break;

        case 2:
            drawCenteredText("Spotify", 15, 64, 32);
            break;

        case 3:
            drawCenteredText("Fusion", 15, 64, 32);
    }
}