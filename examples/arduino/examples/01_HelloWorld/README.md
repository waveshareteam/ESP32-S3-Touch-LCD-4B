# Hello World on the LCD

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Draw text with Arduino GFX on the RGB panel.

## Hardware Required

ESP32-S3-Touch-LCD-4B and a USB data cable.

## How to Run

Install Arduino-ESP32 3.3.11 and set the sketchbook location to `examples/arduino/`. Select **ESP32S3 Dev Module**, apply these options and upload `01_HelloWorld.ino`.

| Tools menu | Value |
| --- | --- |
| USB CDC On Boot | Enabled |
| Flash Size | 16MB (128Mb) |
| Partition Scheme | 16M Flash (3MB APP/9.9MB FATFS) |
| PSRAM | OPI PSRAM |

## Expected Result

Red `Hello World!` text appears on white. After two seconds, more messages appear in random positions, colors and sizes.

## Troubleshooting

Check for `gfx->begin() failed!` in the serial monitor if the screen stays blank.
