# 固件

[English](README.md) | [简体中文](README_ZH.md)

ESP32-S3-Touch-LCD-4B 的固件。BIN 同时包含出厂演示和小智 AI，是从 `0x0` 烧录的合并镜像。

| 文件 | 用途 |
| --- | --- |
| [ESP32-S3-Touch-LCD-4B_FactoryOnly_20250807.bin](ESP32-S3-Touch-LCD-4B_FactoryOnly_20250807.bin) | 出厂演示与小智 AI 组合固件，日期为 2025-08-07 |

在本目录运行以下命令，将 `<PORT>` 替换为开发板对应的串口。整片擦除会清除已有设置和用户数据。

```bash
python -m pip install "esptool>=5"
python -m esptool --chip esp32s3 --port <PORT> erase-flash
python -m esptool --chip esp32s3 --port <PORT> write-flash 0x0 ESP32-S3-Touch-LCD-4B_FactoryOnly_20250807.bin
```


烧录前可用 [SHA-256 校验值](checksums.sha256) 核对下载文件。出厂固件源码暂未包含在本仓库中。
