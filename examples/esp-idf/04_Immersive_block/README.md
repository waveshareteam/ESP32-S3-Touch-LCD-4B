# Tilt-controlled blocks

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Use the QMI8658 accelerometer to move colored shapes across an LVGL 9.5.0 screen.

## Hardware Required

ESP32-S3-Touch-LCD-4B and a USB data cable.

## How to Run

Activate ESP-IDF v6.1.1 and keep the adjacent [common](../common/) directory in place. Run these commands here to select the 4B board and build the example.

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_s3_touch_lcd_4b
idf.py set-target esp32s3 build flash monitor
```

## Expected Result

Tilt the board after calibration. The shapes move in response to the tilt.

## Troubleshooting

Keep the board still and level at startup. Press BOOT to repeat calibration.
