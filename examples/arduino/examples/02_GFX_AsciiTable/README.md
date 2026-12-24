# ASCII character table

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Draw a character grid with Arduino GFX.

## Hardware Required

ESP32-S3-Touch-LCD-4B and a USB data cable.

## How to Run

Install Arduino-ESP32 3.3.11 and set the sketchbook location to `examples/arduino/`. Select **ESP32S3 Dev Module**, apply these options and upload `02_GFX_AsciiTable.ino`.

| Tools menu | Value |
| --- | --- |
| USB CDC On Boot | Enabled |
| Flash Size | 16MB (128Mb) |
| Partition Scheme | 16M Flash (3MB APP/9.9MB FATFS) |
| PSRAM | OPI PSRAM |

## Expected Result

White glyphs appear on a black background with green column and blue row labels.

## Troubleshooting

The sketch draws once during setup. Reset the board to draw the table again.
