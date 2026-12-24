# ES7210 voice activity detection

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Capture 16 kHz microphone audio with the ES7210 and detect speech in 30 ms frames.

## Hardware Required

ESP32-S3-Touch-LCD-4B and a USB data cable.

## How to Run

Install Arduino-ESP32 3.3.11 and set the sketchbook location to `examples/arduino/`. Select **ESP32S3 Dev Module**, apply these options and upload `08_ES7210.ino`.

| Tools menu | Value |
| --- | --- |
| USB CDC On Boot | Enabled |
| Flash Size | 16MB (128Mb) |
| Partition Scheme | 16M Flash (3MB APP/9.9MB FATFS) |
| PSRAM | OPI PSRAM |

## Expected Result

Speak near the microphone. The serial monitor prints a timestamp and `Speech detected`.

## Troubleshooting

Open the serial monitor at 115200 baud. Quiet frames do not generate detection messages.
