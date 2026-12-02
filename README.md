# Mechboard
A mechanical keyboard based on ESP32 with custom firmware. I made this project to explore creating my own custom firmware, mainly through the LED control.
<img width="901" height="668" alt="image" src="https://github.com/user-attachments/assets/e5911dd2-f67e-44d7-8bec-c05701fc9220" />

## CAD

The CAD is made up of two parts. There is the case and the plate. The case house all of the electronics. It has a 3 degree tilt for the PCB. There is a slot for the electronics to all slide into. The battery sits in the large recess. The cables run through into the small groove, which holds the TP4056. The TP4056 slides through a recess to push the charging point to the end. The case and plate are fully 3d printed.
<img width="1274" height="760" alt="image" src="https://github.com/user-attachments/assets/ef3641a0-c9d1-42e6-886c-a56f015c5d56" />
<img width="483" height="283" alt="image" src="https://github.com/user-attachments/assets/d1c223bb-4f2b-43d9-9cf6-a46bbaf0b67b" />

A wedge slides in after the TP4056 to butt it against the outside edge, and also support PCB/ESP32. The finished/soldered PCB is laid into the face, with the esp32 sitting in the groove.
<img width="626" height="505" alt="image" src="https://github.com/user-attachments/assets/f5fae0b5-4efd-48b6-9cbb-0b55e2238266" />

The plate is 3mm thick with cutouts. This sits on top of the case. It will be glued on to remove the need for fasteners.
<img width="1294" height="791" alt="image" src="https://github.com/user-attachments/assets/67135694-b72f-4490-a817-e2ca16e0bdf7" />
<img width="1070" height="659" alt="image" src="https://github.com/user-attachments/assets/6e007162-8375-45ea-98ff-348cd46e0561" />

## PCB
<img width="742" height="308" alt="image" src="https://github.com/user-attachments/assets/b925e345-d4bd-4115-be20-cad78c045556" />

The PCB is pretty standard. The ESP32 is the processor, and is soldered on. The OLED sits on the opposite side, above the ESP32. Power comes onto the board through a screw terminal that connects to the TP4056. The planes are mostly GND planes for the switches. The ESP32 will be powered by the 5V line from the terminal. The onboard regulator will power the oled at 3.3v. There are small zones near the switches to supply 5V power to the LEDs.

## Firmware

The firmware is fully custom written. The switch reading mechanism is very simple, standard matrix code. It sets a row high, and reads the columns. For the F keys, there are multiple layers, chosen with a rotary encoder. The output macros just change based on the layer, offering multiple/unlimited functions. The F keys have the capability to control media keys e.g Play pause, vol control etc. The rotary knob can also control volume. 

In terms of firmware, the RGB leds took the longest. I'm using SK6812 leds, which are addressable, so they are all on one pin. I made a number of RGB modes.

Firstly, there is fixed, where the whole keyboard is one color all the time. This is quite simple, just set colour of all LEDs.

Then there is carousel. Each row will be a different colour, and cycle through like a carousel. This is achieved by setting individual rows using an array. 

The two hardest were ripple and splash rgb. Ripple works by detecting a pressed key, and then lights gradually turning on at a further distance across the keyboard, like the spread of a ripple. It works using the same array, increasing the X distance from the pressed key. Splash RGB creates a circle of light around and including the pressed key. This works in the same manner, just less complex as it is reasonably static with the exception of brightness.
