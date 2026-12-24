# ESP-Brookesia phone

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Run the 480 × 480 phone interface with a calculator, drawing pad, music player, Simple Conf and SquareLine apps.

## Hardware Required

ESP32-S3-Touch-LCD-4B and a USB data cable. Connect a compatible speaker for audio output.

## How to Run

Activate ESP-IDF v6.1.1 and keep the adjacent [common](../common/) directory in place. Run these commands here to select the 4B board and build the example.

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_s3_touch_lcd_4b
idf.py set-target esp32s3 build flash monitor
```

## Expected Result

Tap icons to launch apps. Try a calculation, draw a stroke or select a track from the on-board file system.

## Troubleshooting

Use the full flash command to include the SPIFFS music files. ESP-Brookesia 0.5.0 requires LVGL 9.2.x, so keep the pinned 9.2.2 and `esp_lvgl_port` 2.9.3 together.
