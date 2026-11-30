#include "globals.h"
#include <BleKeyboard.h>
#include <Arduino.h>

const int8_t encoderTable[16] = {
    0, -1, 1, 0,
    1, 0, 0, -1,
    -1, 0, 0, -1,
    0, 1, -1, 0
};

void initEncoders(){
    pinMode(enc1a, INPUT_PULLUP);
    pinMode(enc1b, INPUT_PULLUP);
    pinMode(enc2a, INPUT_PULLUP);
    pinMode(enc2b, INPUT_PULLUP);

    enc1PrevState = (digitalRead(enc1a) << 1) | digitalRead(enc1b);
    enc2PrevState = (digitalRead(enc2a) << 1) | digitalRead(enc2b);
}

int readEncoder(uint8_t encA, uint8_t encB, uint8_t prevState, uint8_t encPosition){
    uint8_t currentState = (digitalRead(encA) << 1) | digitalRead(encB);

    uint8_t index = (prevState << 2) | currentState;

    encPosition += encoderTable[index];
    prevState = currentState;

    if (encPosition >= 4){
        encPosition = 0;
        return 1;
    }

    if (encPosition <= -4){
        encPosition = 0;
        return -1;
    }

    return 0;

}

void handleEncoders(){
    int enc1Direction = readEncoder(enc1a, enc1b, enc1PrevState, enc1Position);

    if (enc1Direction == 1) {
        currentLayer++;
    }

    if (enc1Direction == -1){
        currentLayer--;
    }

    if(currentLayer >= 4){
        currentLayer = 0;
    }

    if (currentLayer <= -1){
        currentLayer = 3;
    }

    int enc2Direction = readEncoder(enc2a, enc2b, enc2PrevState, enc2Position);
    
    if (enc2Direction == 1) {
        brightness + 0.01;
    }
    if(brightness >= 1){
        brightness = 1;
    }

    if (enc2Direction == -1){
        brightness - 0.01;
    }

    if (brightness <= 0){
        brightness = 0;
    }

   
}
