# AXP2101 power monitor

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Read AXP2101 voltage, temperature and charging data with XPowersLib.

## Hardware Required

ESP32-S3-Touch-LCD-4B and a USB data cable.

## How to Run

Install Arduino-ESP32 3.3.11 and set the sketchbook location to `examples/arduino/`. Select **ESP32S3 Dev Module**, apply these options and upload `05_LVGL_AXP2101_ADC_Data.ino`.

| Tools menu | Value |
| --- | --- |
| USB CDC On Boot | Enabled |
| Flash Size | 16MB (128Mb) |
| Partition Scheme | 16M Flash (3MB APP/9.9MB FATFS) |
| PSRAM | OPI PSRAM |

## Expected Result

The screen shows input, system and battery voltages along with the charging state.

## Troubleshooting

The battery percentage is shown only when the PMIC detects a battery.
