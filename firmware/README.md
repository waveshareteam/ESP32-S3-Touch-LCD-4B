# Firmware

[English](README.md) | [简体中文](README_ZH.md)

Firmware for ESP32-S3-Touch-LCD-4B. The BIN is a merged image containing both the factory demo and Xiaozhi AI, flashed at `0x0`.

| File | Purpose |
| --- | --- |
| [ESP32-S3-Touch-LCD-4B_FactoryOnly_20250807.bin](ESP32-S3-Touch-LCD-4B_FactoryOnly_20250807.bin) | Combined factory demo and Xiaozhi AI firmware, dated 2025-08-07 |

Run these commands in this directory, replacing `<PORT>` with the board's serial port. Erasing flash removes existing settings and user data.

```bash
python -m pip install "esptool>=5"
python -m esptool --chip esp32s3 --port <PORT> erase-flash
python -m esptool --chip esp32s3 --port <PORT> write-flash 0x0 ESP32-S3-Touch-LCD-4B_FactoryOnly_20250807.bin
```


Verify the download against the [SHA-256 checksum](checksums.sha256) before flashing. This repository does not include the factory firmware source.
