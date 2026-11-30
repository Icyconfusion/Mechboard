#include "globals.h"
#include "switches.h"
#include "LEDs.h"
#include <Arduino.h>
#include <BleKeyboard.h>

void keyPressed(uint8_t row, uint8_t col){
    lastRowPressed = row;
    lastColPressed = col;
    rippleKeyCount = 0;
    rippleTimer = millis();
}

void releaseKeys(uint8_t row, uint8_t lowerCaserow1, uint8_t lowerCaserow2, uint8_t lowercaserow3,
    uint8_t lowerCaserow4, uint8_t lowerCaserow5, uint8_t lowerCaserow6, uint8_t lowerCaserow7,
    uint8_t lowerCaserow8) {

        switch (row) {

            case 1:
                bleKeyboard.release(lowerCaserow1);
                break;

            case 2:
                bleKeyboard.release(lowerCaserow2);
                break;

            case 3:
                bleKeyboard.release(lowercaserow3);
                break;

            case 4:
                bleKeyboard.release(lowerCaserow4);
                break;

            case 5:
                bleKeyboard.release(lowerCaserow5);
                break;

            case 6:
                bleKeyboard.release(lowerCaserow6);
                break;

            case 7:
                bleKeyboard.release(lowerCaserow7);
                break;

            case 8:
                bleKeyboard.release(lowerCaserow8);
                break;

        }
}

void functionLayers(uint8_t layer1func, uint8_t layer2func){
 switch (currentLayer) {

    case 1:
        bleKeyboard.write(layer1func);
        break;

    case 2:
        bleKeyboard.press(KEY_LEFT_CTRL);
        bleKeyboard.press(KEY_LEFT_ALT);
        bleKeyboard.press(KEY_LEFT_SHIFT);
        bleKeyboard.press(layer2func);
        break;

    case 3:
        bleKeyboard.press(KEY_LEFT_CTRL);
        bleKeyboard.press(KEY_LEFT_SHIFT);
        bleKeyboard.press(layer2func);
        break;
 }
}

void scanSwitches(uint16_t row, uint16_t rowPin){
digitalWrite(rowPin, HIGH);

// Scan col1
if(digitalRead(col1) == HIGH){
    switch (row) {
        case 1:
            bleKeyboard.press('`');
            keyPressed(1, 1);
            break;

        case 2:
            bleKeyboard.press('1');
            keyPressed(2, 1);
            break;

        case 3:
            bleKeyboard.press('q');
            keyPressed(3, 1);
            break;

        case 4:
            bleKeyboard.press('a');
            keyPressed(4, 1);
            break;

        case 5:
            bleKeyboard.press('z');
            keyPressed(5, 1);
            break;

        case 6:
            bleKeyboard.press(KEY_LEFT_CTRL);
            keyPressed(6, 1);
            break;

        case 7:
            bleKeyboard.press(KEY_LEFT_SHIFT);
            keyPressed(7, 1);
            break;
        
        case 8:
            bleKeyboard.press(KEY_CAPS_LOCK); //Caps lock
            keyPressed(8, 1);
            break;
    }
} else if(digitalRead(col1) == LOW) {
    releaseKeys(row, '`', '1', 'q', 'a', 'z', KEY_LEFT_CTRL, KEY_LEFT_SHIFT, KEY_CAPS_LOCK);
    }


//scan col2
if (digitalRead(col2) == HIGH) {
    switch (row) {
        case 1:
            bleKeyboard.press(KEY_ESC);
            keyPressed(1, 2);
            break;

        case 2:
            bleKeyboard.press('2');
            keyPressed(2, 2);
            break;

        case 3:
            bleKeyboard.press('w');
            keyPressed(3, 2);
            break;

        case 4:
            bleKeyboard.press('s');
            keyPressed(4, 2);
            break;

        case 5:
            bleKeyboard.press('x');
            keyPressed(5, 2);
            break;

        case 6:
            bleKeyboard.press(KEY_LEFT_GUI);
            keyPressed(6, 2);
            break;

        case 7:
            bleKeyboard.press(KEY_TAB);
            keyPressed(7, 2);
            break;

        case 8:
            bleKeyboard.press(KEY_F7);
            keyPressed(8, 2);
            break;
    }
} else if (digitalRead(row) == LOW) {
    releaseKeys(row, KEY_ESC, '2', 'w', 's', 'x', KEY_LEFT_GUI, KEY_TAB, KEY_F7);
}

//scan col3
if(digitalRead(col3) == HIGH) {
    switch (row) {

        case 1: //F1 --> Constant play/pause
            bleKeyboard.write(KEY_MEDIA_PLAY_PAUSE);
            keyPressed(1, 3);   
            break;         

        case 2:
            bleKeyboard.press('3');
            keyPressed(2, 3);
            break;

        case 3:
            bleKeyboard.press('e');
            keyPressed(3, 3);
            break;

        case 4:
            bleKeyboard.press('d');
            keyPressed(4, 3);
            break;

        case 5:
           bleKeyboard.press('c');
           keyPressed(5, 3);
            break;

        case 6:
            bleKeyboard.press(KEY_LEFT_ALT);
            keyPressed(6, 3);
            break;

        case 7:
           bleKeyboard.press('\\');
           keyPressed(7, 3);
            break;

        case 8:
            bleKeyboard.press(']');
            keyPressed(8, 3);
            break;
    }
} else if (digitalRead(row) == LOW) {
    releaseKeys(row, KEY_NUMPAD_DIVIDE, '3', 'e', 'd', 'c', KEY_LEFT_ALT, '\\', ']');
}
if(digitalRead(row) == LOW && row == 1){
    bleKeyboard.release(KEY_MEDIA_PLAY_PAUSE);
}

//scan col4
if (digitalRead(col4) == HIGH) {
    switch (row) {
        case 1: //Constant mute
            bleKeyboard.write(KEY_MEDIA_MUTE);
            keyPressed(1, 4);
            break;

        case 2:
            bleKeyboard.press('4');
            keyPressed(2, 4);
            break;
            
        case 3:
            bleKeyboard.press('r');
            keyPressed(3, 4);
            break;

        case 4:
            bleKeyboard.press('f');
            keyPressed(4, 4);
            break;

        case 5:
            bleKeyboard.press('v');
            keyPressed(5, 4);
            break;

        case 6:
            bleKeyboard.press(' ');
            keyPressed(6, 4);
            break;

        case 7:
            bleKeyboard.press(KEY_RETURN);
            keyPressed(7, 4);
            break;
        
        case 8:
            bleKeyboard.press('=');
            keyPressed(8, 4);
            break;
    
    }
} else if (digitalRead(row) == LOW) {
    releaseKeys(row, KEY_NUMPAD_DIVIDE, '4', 'r', 'f', 'v', ' ', KEY_RETURN, '=');
}
if(digitalRead(row) == LOW && row == 1){
    bleKeyboard.release(KEY_MEDIA_MUTE);
}

//scan col5
if (digitalRead(col5) == HIGH) {
    switch (row) {
        
        case 1: //Constant volume up
            bleKeyboard.write(KEY_MEDIA_VOLUME_DOWN);
            keyPressed(1, 5);
            break;

        case 2:
            bleKeyboard.press('5');
            keyPressed(2, 5);
            break;

        case 3:
            bleKeyboard.press('t');
            keyPressed(3, 5);
            break;

        case 4:
            bleKeyboard.press('g');
            keyPressed(4, 5);
            break;

        case 5:
            bleKeyboard.press('b');
            keyPressed(5, 5);
            break;

        case 6:
            bleKeyboard.press(KEY_RIGHT_ALT);
            keyPressed(6, 5);
            break;

        case 7:
            bleKeyboard.press(KEY_RIGHT_SHIFT);
            keyPressed(7, 5);
            break;

        case 8:
            bleKeyboard.press(KEY_F8);
            keyPressed(8, 5);
            break;
    }
} else if (digitalRead(row) == LOW) {
    releaseKeys(row, KEY_NUMPAD_DIVIDE, 's', 't', 'g', 'b', KEY_RIGHT_ALT, KEY_RIGHT_SHIFT, KEY_F8);
}

if(digitalRead(row) == LOW && row == 1){
    bleKeyboard.release(KEY_MEDIA_VOLUME_DOWN);
}

//scan col6

if(digitalRead(col6) == HIGH) {
    switch (row) {

        case 1: //Constant volume up
            bleKeyboard.write(KEY_MEDIA_VOLUME_UP);
            keyPressed(1, 6);
            break;

        case 2:
            bleKeyboard.press('6');
            keyPressed(2, 6);
            break;

        case 3:
            bleKeyboard.press('y');
            keyPressed(3, 6);
            break;

        case 4:
            bleKeyboard.press('h');
            keyPressed(4, 6);
            break;

        case 5:
            bleKeyboard.press('n');
            keyPressed(5, 6);
            break;

        case 6:
            ledMode++; // RGB cycle
            ledModeHandler();
            keyPressed(6, 6);
            break;

        case 7:
            bleKeyboard.press('\'');
            keyPressed(7, 6);
            break;

        case 8:
            bleKeyboard.press(KEY_RIGHT_ARROW);
            keyPressed(8, 6);
            break;
    }
} else if (digitalRead(row) == LOW) {
    releaseKeys(row, KEY_NUMPAD_DIVIDE, '6', 'y', 'h', 'n', KEY_NUMPAD_DIVIDE, '\'', KEY_RIGHT_ARROW);
}

if (digitalRead(row) == LOW && row == 1){
    bleKeyboard.release(KEY_MEDIA_VOLUME_UP);
}

//scan col7
if (digitalRead(col7) == HIGH) {
    switch (row) {
        
        case 1:
            functionLayers(KEY_F1, 'h');
            keyPressed(1, 7);
            break;

        case 2:
            bleKeyboard.press('7');
            keyPressed(2, 7);
            break;

        case 3:
            bleKeyboard.press('u');
            keyPressed(3, 7);
            break;

        case 4:
            bleKeyboard.press('j');
            keyPressed(4, 7);
            break;

        case 5:
            bleKeyboard.press('m');
            keyPressed(5, 7);
            break;

        case 6:
            bleKeyboard.press(KEY_RIGHT_GUI);
            keyPressed(6, 7);
            break;
            
        case 7:
            bleKeyboard.press('[');
            keyPressed(7,7);
            break;

        case 8:
            bleKeyboard.press(KEY_BACKSPACE);
            keyPressed(8, 7);
            break;
    }
} else if (digitalRead(row) == 0) {
    releaseKeys(row, KEY_F1, '7', 'u', 'j', 'm', KEY_RIGHT_GUI, '[', KEY_BACKSPACE);
}

//scan col8
if (digitalRead(col8) == HIGH) {
    switch (row) {

        case 1:
            functionLayers(KEY_F2, 'j');
            keyPressed(1, 8);
            break;

        case 2:
            bleKeyboard.press('8');
            keyPressed(2, 8);
            break;

        case 3:
            bleKeyboard.press('i');
            keyPressed(3, 8);
            break;

        case 4:
            bleKeyboard.press('k');
            keyPressed(4, 8);
            break;

        case 5:
            bleKeyboard.press(',');
            keyPressed(5, 8);
            break;

        case 6:
            bleKeyboard.press(KEY_RIGHT_CTRL);
            keyPressed(6, 8);
            break;

        case 7:
            bleKeyboard.press('-');
            keyPressed(7, 8);
            break;

        case 8:
            bleKeyboard.press(KEY_UP_ARROW);
            keyPressed(8, 8);
            break;

    }
} else if (digitalRead(row) == 0) {
    releaseKeys(row, KEY_F2, '8', 'i', 'k', ',', KEY_RIGHT_CTRL, '-', KEY_UP_ARROW);
}

//scan col9
if (digitalRead(col9) == HIGH) {
    switch (row) {

        case 1:
            functionLayers(KEY_F3, 'k');
            keyPressed(1, 9);
            break;

        case 2:
            bleKeyboard.press('9');
            keyPressed(2, 9);
            break;

        case 3:
            bleKeyboard.press('o');
            keyPressed(3, 9);
            break;

        case 4:
            bleKeyboard.press('l');
            keyPressed(4, 9);
            break;

        case 5:
            bleKeyboard.press('.');
            keyPressed(5, 9);
            break;

        case 6:
            bleKeyboard.press(KEY_LEFT_ARROW);
            keyPressed(6, 9);
            break;

        case 7:
            bleKeyboard.press(KEY_F6);
            keyPressed(7, 9);
            break;

        case 8:
            ledMode++;
            ledModeHandler();
            keyPressed(8, 9);
            break;
    }
} else if (digitalRead(row) == 0) {
    releaseKeys(row, KEY_F3, '9', 'o', 'l', '.', KEY_LEFT_ARROW, KEY_F6, KEY_NUMPAD_DIVIDE);
}

//scan col10
if (digitalRead(col10) == HIGH) {
    switch (row) {

        case 1:
            functionLayers(KEY_F4, 'l');
            keyPressed(1, 10);
            break;
        case 2:
            bleKeyboard.press('0');
            keyPressed(2, 10);
            break;

        case 3:
            bleKeyboard.press('p');
            keyPressed(3, 10);
            break;

        case 4:
            bleKeyboard.press(';');
            keyPressed(4, 10);
            break;
        
        case 5:
            bleKeyboard.press('/');
            keyPressed(5, 10);
            break;

        case 6:
            bleKeyboard.press(KEY_DOWN_ARROW);
            keyPressed(6, 10);
            break;

        case 7:
            bleKeyboard.press(KEY_F5);
            keyPressed(7, 10);
            break;

        case 8:
            bleKeyboard.press(KEY_MEDIA_MUTE); //left encoder button --> mute?
            keyPressed(8, 10);
            break;
    }
} else if (digitalRead(row) == 0) {
    releaseKeys(row, KEY_F4, '0', 'p', ';', '/', KEY_DOWN_ARROW, KEY_F5, KEY_NUMPAD_DIVIDE);
}

if(digitalRead(row) == LOW && row == 8){
    bleKeyboard.release(KEY_MEDIA_MUTE);
}

    digitalWrite(rowPin, LOW);

}


/* OLD capitlaisation logic
void pressKeys(char lowerCase, char upperCase){

    if(shiftActive == 0){
    bleKeyboard.press(lowerCase);
    } else {
        bleKeyboard.press(upperCase);
    }
}
*/


void handleSwitches(){
    scanSwitches(1, row1);
    scanSwitches(2, row2);
    scanSwitches(3, row3);
    scanSwitches(4, row4);
    scanSwitches(5, row5);
    scanSwitches(6, row6);
    scanSwitches(7, row7);
    scanSwitches(8, row8);
}