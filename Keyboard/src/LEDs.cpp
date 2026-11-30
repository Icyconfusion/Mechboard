#include "globals.h"
#include "LEDs.h"
#include "colours.h"
#include <Adafruit_NeoPixel.h>



struct Key {
    int row;
    int col;
    int led;
    float x;
    float y; 
};

Key keys[] = {
//  Row     Col     Led     X       Y
    {0,     0,      0,      0,      0},     //
    {0,     0,      1,      0,      0},     //
    {0,     0,      2,      0,      0},     //
    {0,     0,      3,      0,      0},     //
    {0,     0,      4,      0,      0},     //
    {0,     0,      5,      0,      0},     //
    {0,     0,      6,      0,      0},     //
    {0,     0,      7,      0,      0},     //
    {0,     0,      8,      0,      0},     //
    {0,     0,      9,      0,      0},     //
    {0,     0,      10,     0,      0},     //
    {0,     0,      11,     0,      0},     //
    {0,     0,      12,     0,      0},     //
    {0,     0,      13,     0,      0},     //
    {0,     0,      14,     0,      0},     //
    {0,     0,      15,     0,      0},     //
    {0,     0,      16,     0,      0},     //
    {0,     0,      17,     0,      0},     //
    {0,     0,      18,     0,      0},     //
    {0,     0,      19,     0,      0},     //
    {0,     0,      20,     0,      0},     //
    {0,     0,      21,     0,      0},     //
    {0,     0,      22,     0,      0},     //
    {0,     0,      23,     0,      0},     //
    {0,     0,      24,     0,      0},     //
    {0,     0,      25,     0,      0},     //
    {0,     0,      26,     0,      0},     //
    {0,     0,      27,     0,      0},     //
    {0,     0,      28,     0,      0},     //
    {0,     0,      29,     0,      0},     //
    {0,     0,      30,     0,      0},     //
    {0,     0,      31,     0,      0},     //
    {0,     0,      32,     0,      0},     //
    {0,     0,      33,     0,      0},     //
    {0,     0,      34,     0,      0},     //
    {0,     0,      35,     0,      0},     //
    {0,     0,      36,     0,      0},     //
    {0,     0,      37,     0,      0},     //
    {0,     0,      38,     0,      0},     //
    {0,     0,      39,     0,      0},     //
    {0,     0,      40,     0,      0},     //
    {0,     0,      41,     0,      0},     //
    {0,     0,      42,     0,      0},     //
    {0,     0,      43,     0,      0},     //
    {0,     0,      44,     0,      0},     //
    {0,     0,      45,     0,      0},     //
    {0,     0,      46,     0,      0},     //
    {0,     0,      47,     0,      0},     //
    {0,     0,      48,     0,      0},     //
    {0,     0,      49,     0,      0},     //
    {0,     0,      50,     0,      0},     //
    {0,     0,      51,     0,      0},     //
    {0,     0,      52,     0,      0},     //
    {0,     0,      53,     0,      0},     //
    {0,     0,      54,     0,      0},     //
    {0,     0,      55,     0,      0},     //
    {0,     0,      56,     0,      0},     //
    {0,     0,      57,     0,      0},     //
    {0,     0,      58,     0,      0},     //
    {0,     0,      59,     0,      0},     //
    {0,     0,      60,     0,      0},     //
    {0,     0,      61,     0,      0},     //
    {0,     0,      62,     0,      0},     //
    {0,     0,      63,     0,      0},     //
    {0,     0,      64,     0,      0},     //
    {0,     0,      65,     0,      0},     //
    {0,     0,      66,     0,      0},     //
    {0,     0,      67,     0,      0},     //
    {0,     0,      68,     0,      0},     //
    {0,     0,      69,     0,      0},     //
    {0,     0,      70,     0,      0},     //
    {0,     0,      71,     0,      0},     //
    {0,     0,      72,     0,      0},     //
    {0,     0,      73,     0,      0},     //
    {0,     0,      74,     0,      0},     //
    {0,     0,      75,     0,      0},     //
    {0,     0,      76,     0,      0},     //
    {0,     0,      77,     0,      0},     //
    {0,     0,      78,     0,      0},     //
    {0,     0,      79,     0,      0},     //
};

void ledModeHandler(){
   if (ledMode >= 8){
        ledMode = 0;
    }

    if (ledMode <= -1){
        ledMode = 7;
    }
}

void fixedColourScaling(uint16_t rawRed, uint16_t rawGreen, uint16_t rawBlue, uint16_t brightness){
     redValue = (rawRed * brightness);
    if (redValue > 255){
        redValue = 255;
    } else if (redValue <= 0){
        redValue = 0;
    }

    greenValue = (rawGreen * brightness);
    if (greenValue > 255){
        greenValue = 255;
    } else if ( greenValue <= 0) {
        greenValue = 0;
    }

    blueValue = (rawBlue * brightness);
    if (blueValue > 255){
        blueValue = 255;
    } else if (blueValue <= 0) {
        blueValue = 0;
    } 
}
void colourScaling(uint16_t rawRed, uint16_t rawGreen, uint16_t rawBlue, uint16_t brightness, uint16_t multiplier, unsigned long timer){
    redValue = (rawRed * brightness * (multiplier / timer));
    if (redValue > 255){
        redValue = 255;
    } else if (redValue <= 5){
        redValue = 0;
    }

    greenValue = (rawGreen * brightness * (multiplier / timer));
    if (greenValue > 255){
        greenValue = 255;
    } else if ( greenValue <= 5) {
        greenValue = 0;
    }

    blueValue = (rawBlue * brightness * (multiplier / timer));
    if (blueValue > 255){
        blueValue = 255;
    } else if (blueValue <= 5) {
        blueValue = 0;
    }
}

void splashRGB(uint16_t row, uint16_t col, uint16_t rawRed, uint16_t rawGreen, uint16_t rawBlue){
    colourScaling(rawRed, rawGreen, rawBlue, brightness, 120, rippleTimer);

// Ripple mechanics
    float centerX;
    float centerY;

    for (int i = 0; i < 80; i++) {
        if (keys[i].row == row && keys[i].col == col) {
            centerX = keys[i].x;
            centerY = keys[i].y;
        }
    }


    for (int i = 0; i < 80; i++){ //Find eligible LEDs
        float dx = keys[i].x - centerX;
        float dy = keys[i].y - centerY;
        float distance = sqrt(dx * dx + dy * dy);
        if (distance <= 40 && distance >= -40) {
            //LEDs control
            strip.setPixelColor(keys[i].led, redValue , greenValue, blueValue); //redValue? etc
        } else if (distance > 40 && distance <= 80 || distance < -40 && distance >= -80){
            strip.setPixelColor(keys[i].led, redValue * 0.5, greenValue * 0.5, blueValue * 0.5);
        }
        
    }
    strip.show();

}

void fixedRGB(int red, int green, int blue){
    
    fixedColourScaling(red, green, blue, brightness);
    strip.fill(strip.Color(redValue, greenValue, blueValue));
    strip.show();
}

void rippleHelper(float centerX, float centerY, uint16_t rawRed, uint16_t rawGreen, uint16_t rawBlue){
         for (int i = 0; i < 80; i++){
            float distance = keys[i].x - centerX;
            if(distance < (130 + ((rippleKeyCount - 6) * 20)) && distance > (-130 - ((rippleKeyCount - 6) * 20)) && centerY == keys[i].y || //Pressed row
            distance < (125 + ((rippleKeyCount - 6) * 20)) && distance > (-125 - ((rippleKeyCount - 6) * 20)) && keys[i].y < centerY + 100 && keys[i].y > centerY - 100 || //1 row up/down
            distance < (118 + ((rippleKeyCount - 6) * 20)) && distance > (-118 - ((rippleKeyCount - 6) * 20)) && keys[i].y < centerY + 120 && keys[i].y > centerY - 120 || //2 rows +-
            distance < (113 + ((rippleKeyCount - 6) * 20)) && distance > (-113 - ((rippleKeyCount - 6) * 20)) && keys[i].y < centerY + 140 && keys[i].y > centerY - 140 || //3 rows +-
            distance < (89 + ((rippleKeyCount - 6) * 20)) && distance > (-89 - ((rippleKeyCount - 6) * 20)) && keys[i].y < centerY + 140 && keys[i].y > centerY - 140 ||   //4 rows +-
            distance < (85 + ((rippleKeyCount - 6) * 20)) && distance > (-85 - ((rippleKeyCount - 6) * 20)) && keys [i].y < centerY + 165 && keys[i].y > centerY - 165)   //5 rows +- (pressed button is space row or F row)
            {
             strip.setPixelColor(keys[i].led,
            rawRed * brightness,
            rawGreen * brightness,
            rawBlue * brightness);
            }
             if(distance < 90 && distance > -90 && centerY == keys[i].y || //Pressed row
            distance < (85 + ((rippleKeyCount - 6) * 20)) && distance > (-85 - ((rippleKeyCount - 6) * 20)) && keys[i].y < centerY + 60 && keys[i].y > centerY - 60 || //1 row up/down
            distance < (78 + ((rippleKeyCount - 6) * 20)) && distance > (-78 - ((rippleKeyCount - 6) * 20)) && keys[i].y < centerY + 80 && keys[i].y > centerY - 80 || //2 rows +-
            distance < (73 + ((rippleKeyCount - 6) * 20)) && distance > (-73 - ((rippleKeyCount - 6) * 20)) && keys[i].y < centerY + 100 && keys[i].y > centerY - 100 || //3 rows +-
            distance < (49 + ((rippleKeyCount - 6) * 20)) && distance > (-49 - ((rippleKeyCount - 6) * 20)) && keys[i].y < centerY + 100 && keys[i].y > centerY - 100 ||   //4 rows +-
            distance < (45 + ((rippleKeyCount - 6) * 20)) && distance > (-45 - ((rippleKeyCount - 6) * 20)) && keys [i].y < centerY + 125 && keys[i].y > centerY - 125)   //5 rows +- (pressed button is space row or F row)
            {
            strip.setPixelColor(keys[i].led,
            0,
            0,
            0);
            }
            }
            strip.show();
}

void rippleRGB(uint16_t row, uint16_t col, uint16_t rawRed, uint16_t rawGreen, uint16_t rawBlue) {

    float centerX;
    float centerY;

    if (millis() - rippleTimer >= rippleInterval){
        rippleTimer = millis();

        rippleKeyCount++;
    }

    for (int i = 0; i < 80; i++){
        if (keys[i].row == row && keys[i].col == col){
            centerX = keys[i].x;
            centerY = keys[i].y;
        }
    }

    for (int i = 0; i < 80; i++){
        float distance = keys[i].x - centerX;
        if(distance < 30 && distance > -30 && centerY == keys[i].y || //Pressed row
            distance < 25 && distance > -25 && keys[i].y < centerY + 20 && keys[i].y > centerY - 20 || 
            distance < 18 && distance > -18 && keys[i].y < centerY + 40 && keys[i].y > centerY - 40 || 
            distance < 13 && distance > -13 && keys[i].y < centerY + 60 && keys[i].y > centerY - 60 || 
            distance < 9 && distance > -9 && keys[i].y < centerY + 80 && keys[i].y > centerY - 80 ||  
            distance < 5 && distance > -5 && keys [i].y < centerY + 105 && keys[i].y > centerY - 105   
        ){
            strip.setPixelColor(keys[i].led,
            rawRed * brightness,
            rawGreen * brightness,
            rawBlue * brightness);
        }
    }


    if(rippleKeyCount >= 3 && rippleKeyCount <= 22){
        rippleHelper(centerX, centerY, rawRed, rawGreen, rawBlue);
    }
    else if (rippleKeyCount == 2){
        for (int i = 0; i < 80; i++){
            float distance = keys[i].x - centerX;
            if(distance < 50 && distance > -50 && centerY == keys[i].y || //Pressed row
            distance < 45 && distance > -45 && keys[i].y < centerY + 20 && keys[i].y > centerY - 20 || 
            distance < 38 && distance > -38 && keys[i].y < centerY + 40 && keys[i].y > centerY - 40 || 
            distance < 33 && distance > -33 && keys[i].y < centerY + 60 && keys[i].y > centerY - 60 || 
            distance < 29 && distance > -29 && keys[i].y < centerY + 80 && keys[i].y > centerY - 80 ||   
            distance < 25 && distance > -25 && keys [i].y < centerY + 105 && keys[i].y > centerY - 105)   
            {
             strip.setPixelColor(keys[i].led,
            rawRed * brightness,
            rawGreen * brightness,
            rawBlue * brightness);
            strip.show();
            }
            }
    }
    else if(rippleKeyCount >= 23){
        strip.clear();
        strip.show();
    }
}




void carouselHelper(uint16_t minLED, uint16_t maxLED, uint16_t red, uint16_t green, uint16_t blue){
    for (int i = 0; i < 80; i++){
        if(keys[i].led >= minLED && keys[i].led <= maxLED) {
            strip.setPixelColor(
                keys[i].led,
                red * brightness,
                green * brightness,
                blue * brightness
            );
        }
    }
}

void colourCarouselSharp(){

    if (millis() - carouselTimer >= carouselInterval){
    carouselTimer = millis();

    currentColour++;
   
    if (currentColour > 7){
        currentColour = 0;
        }
    }  

    switch(currentColour){

        case 0:
            carouselHelper(67, 80, red_r, red_g, red_b); //Bottom row - red
            carouselHelper(54, 65, orange_r, orange_g, orange_b); //Second row - orange
            carouselHelper(41, 53, yellow_r, yellow_g, yellow_b); //Third row
            carouselHelper(27, 40, green_r, green_g, green_b);    //Fourth row
            carouselHelper(13, 26, cyan_r, cyan_g, cyan_b);    //Fifth row
            carouselHelper(0, 12, blue_r, blue_g, blue_b);     //Sixth row
            break;

        case 1:
            carouselHelper(67, 80, pink_r, pink_g, pink_b); //Bottom row
            carouselHelper(54, 65, red_r, red_g, red_b); //Second row
            carouselHelper(41, 53, orange_r, orange_g, orange_b); //Third row
            carouselHelper(27, 40, yellow_r, yellow_g, yellow_b);    //Fourth row
            carouselHelper(13, 26, green_r, green_g, green_b);    //Fifth row
            carouselHelper(0, 12, cyan_r, cyan_g, cyan_b);     //Sixth row
            break;

        case 2:
            carouselHelper(67, 80, purple_r, purple_g, purple_b); //Bottom row
            carouselHelper(54, 65, pink_r, pink_g, pink_b); //Second row
            carouselHelper(41, 53, red_r, red_g, red_b); //Third row
            carouselHelper(27, 40, orange_r, orange_g, orange_b);    //Fourth row
            carouselHelper(13, 26, yellow_r, yellow_g, yellow_b);    //Fifth row
            carouselHelper(0, 12, green_r, green_g, green_b);     //Sixth row
            break;

        case 3:
            carouselHelper(67, 80, blue_r, blue_g, blue_b); //Bottom row
            carouselHelper(54, 65, purple_r, purple_g, purple_b); //Second row
            carouselHelper(41, 53, pink_r, pink_g, pink_b); //Third row
            carouselHelper(27, 40, red_r, red_g, red_b);    //Fourth row
            carouselHelper(13, 26, orange_r, orange_g, orange_b);    //Fifth row
            carouselHelper(0, 12, yellow_r, yellow_g, yellow_b);     //Sixth row
            break;

        case 4:
            carouselHelper(67, 80, cyan_r, cyan_g, cyan_b); //Bottom row
            carouselHelper(54, 65, blue_r, blue_g, blue_b); //Second row
            carouselHelper(41, 53, purple_r, purple_g, purple_b); //Third row
            carouselHelper(27, 40, pink_r, pink_g, pink_b);    //Fourth row
            carouselHelper(13, 26, red_r, red_g, red_b);    //Fifth row
            carouselHelper(0, 12, orange_r, orange_g, orange_b);     //Sixth row
            break;

        case 5:
            carouselHelper(67, 80, green_r, green_g, green_b); //Bottom row
            carouselHelper(54, 65, cyan_r, cyan_g, cyan_b); //Second row
            carouselHelper(41, 53, blue_r, blue_g, blue_b); //Third row
            carouselHelper(27, 40, purple_r, purple_g, purple_b);    //Fourth row
            carouselHelper(13, 26, pink_r, pink_g, pink_b);    //Fifth row
            carouselHelper(0, 12, red_r, red_g, red_b);     //Sixth row
            break;

        case 6:
            carouselHelper(67, 80, yellow_r, yellow_g, yellow_b); //Bottom row
            carouselHelper(54, 65, green_r, green_g, green_b); //Second row
            carouselHelper(41, 53, cyan_r, cyan_g, cyan_b); //Third row
            carouselHelper(27, 40, blue_r, blue_g, blue_b);    //Fourth row
            carouselHelper(13, 26, purple_r, purple_g, purple_b);    //Fifth row
            carouselHelper(0, 12, pink_r, pink_g, pink_b);     //Sixth row
            break;

        case 7:
            carouselHelper(67, 80, orange_r, orange_g, orange_b); //Bottom row
            carouselHelper(54, 65, yellow_r, yellow_g, yellow_b); //Second row
            carouselHelper(41, 53, green_r, green_g, green_b); //Third row
            carouselHelper(27, 40, cyan_r, cyan_g, cyan_b);    //Fourth row
            carouselHelper(13, 26, blue_r, blue_g, blue_b);    //Fifth row
            carouselHelper(0, 12, purple_r, purple_g, purple_b);     //Sixth row
            break;
    }
   
}


void runRGB() {
    
    switch (ledMode) {

        case 1: //Splash - White
            splashRGB(lastRowPressed, lastColPressed, 255, 255, 255);
            break;

        case 2: //Ripple
            rippleRGB(lastRowPressed, lastColPressed, 255, 255, 255);
            break;


        case 3: //Fixed - red
            fixedRGB(255, 0, 0);
            break;

        case 4: //Fixed - Green
            fixedRGB(0, 255, 0);
            break;

        case 5: //Fixed - Blue
            fixedRGB(0, 0, 255);
            break;

        case 6: //Colour carousel - Sharp
            colourCarouselSharp();
            break;

        case 7: //OFF --> future --> Colour carousel - fading/soft?
            strip.fill(strip.Color(0, 0, 0));
            strip.show();
            break;
    }
}
