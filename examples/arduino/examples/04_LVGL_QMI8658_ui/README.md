# QMI8658 motion chart

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Plot three axes of acceleration on an LVGL chart.

## Hardware Required

ESP32-S3-Touch-LCD-4B and a USB data cable.

## How to Run

Install Arduino-ESP32 3.3.11 and set the sketchbook location to `examples/arduino/`. Select **ESP32S3 Dev Module**, apply these options and upload `04_LVGL_QMI8658_ui.ino`.

| Tools menu | Value |
| --- | --- |
| USB CDC On Boot | Enabled |
| Flash Size | 16MB (128Mb) |
| Partition Scheme | 16M Flash (3MB APP/9.9MB FATFS) |
| PSRAM | OPI PSRAM |

## Expected Result

Move the board to change the traces. The serial monitor shows accelerometer and gyroscope samples.

## Troubleshooting

If the sensor is missing, setup stops at `Failed to find QMI8658`.
