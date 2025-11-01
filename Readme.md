# ESP32-S3-A7670E-4G Low Power Demo

This repo contains a firmware that puts the [WaveShare ESP32-S3-A7670E-4G](https://www.waveshare.com/product/iot-communication/long-range-wireless/4g-gsm-gprs/esp32-s3-a7670e-4g.htm) board into low power mode.

This is used to demo an abnormally high power consumption of the board while in deep sleep mode (7-12mA).

## Usage

- Disconnect any peripheral to make sure nothing draws extra power.
- Also remove the power LED (to make sure it does not consume extra power)
- Set all dip switches to OFF
- Connect the battery with an ammeter in between
- The board sometimes needs power to be applied to enable the battery, so briefly apply power through the USB port and remove it.
- The board draws ~12.1 mA ("state 1" - that seems way too high for deep sleep)
- Switch the board off, it draws ~0.11mA ("state 2" - that seems correct for deep sleep, although not great for a "full-off" state)
- Switch the board on, wait for the program to go to sleep. Power draw settles at 7.2mA ("state 3" - that is still too much for deep sleep)

## Pictures of the different states

| State | Image |
| --- | --- |
| State 1 | ![State 1](pictures/state1.jpg) |
| State 2 | ![State 2](pictures/state2.jpg) |
| State 3 | ![State 3](pictures/state3.jpg) |
