# LVGL 9 touch widgets

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Run the LVGL widgets demo with Arduino GFX and the GT911 touch controller.

## Hardware Required

ESP32-S3-Touch-LCD-4B and a USB data cable.

## How to Run

Install Arduino-ESP32 3.3.11 and set the sketchbook location to `examples/arduino/`. Select **ESP32S3 Dev Module**, apply these options and upload `06_LVGL_Arduino_v9.ino`.

| Tools menu | Value |
| --- | --- |
| USB CDC On Boot | Enabled |
| Flash Size | 16MB (128Mb) |
| Partition Scheme | 16M Flash (3MB APP/9.9MB FATFS) |
| PSRAM | OPI PSRAM |

## Expected Result

Tap and drag the widgets. Touch coordinates appear in the serial monitor.

## Troubleshooting

If display buffer allocation fails, check that OPI PSRAM is enabled.
