# ES8311 speaker test

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Send a 440 Hz test tone to the ES8311 codec over I²S.

## Hardware Required

ESP32-S3-Touch-LCD-4B and a USB data cable. Connect a compatible speaker for audio output.

## How to Run

Install Arduino-ESP32 3.3.11 and set the sketchbook location to `examples/arduino/`. Select **ESP32S3 Dev Module**, apply these options and upload `07_ES8311.ino`.

| Tools menu | Value |
| --- | --- |
| USB CDC On Boot | Enabled |
| Flash Size | 16MB (128Mb) |
| Partition Scheme | 16M Flash (3MB APP/9.9MB FATFS) |
| PSRAM | OPI PSRAM |

## Expected Result

The connected speaker plays a continuous tone.

## Troubleshooting

If the speaker is silent, check the serial monitor for I²S or ES8311 initialization errors.
