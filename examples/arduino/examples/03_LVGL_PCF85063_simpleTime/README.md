# PCF85063 clock

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Read the PCF85063 real-time clock over I²C and show the time with LVGL.

## Hardware Required

ESP32-S3-Touch-LCD-4B and a USB data cable.

## How to Run

Install Arduino-ESP32 3.3.11 and set the sketchbook location to `examples/arduino/`. Select **ESP32S3 Dev Module**, apply these options and upload `03_LVGL_PCF85063_simpleTime.ino`.

| Tools menu | Value |
| --- | --- |
| USB CDC On Boot | Enabled |
| Flash Size | 16MB (128Mb) |
| Partition Scheme | 16M Flash (3MB APP/9.9MB FATFS) |
| PSRAM | OPI PSRAM |

## Expected Result

The time on the screen advances every second.

## Troubleshooting

Each restart sets the clock to `2025-07-21 11:09:41`. Change the values before `rtc.setDateTime()` to choose a different start time.
