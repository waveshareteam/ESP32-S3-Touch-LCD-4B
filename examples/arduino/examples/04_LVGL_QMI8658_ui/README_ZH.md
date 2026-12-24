# QMI8658 运动曲线

[English](README.md) | [简体中文](README_ZH.md)

## 功能

用 LVGL 曲线图显示三轴加速度。

## 硬件需求

ESP32-S3-Touch-LCD-4B 开发板和 USB 数据线。

## 怎么运行

安装 Arduino-ESP32 3.3.11，将项目文件夹设为 `examples/arduino/`。选择 **ESP32S3 Dev Module**，按下表设置并上传 `04_LVGL_QMI8658_ui.ino`。

| 工具菜单 | 取值 |
| --- | --- |
| USB CDC On Boot | Enabled |
| Flash Size | 16MB (128Mb) |
| Partition Scheme | 16M Flash (3MB APP/9.9MB FATFS) |
| PSRAM | OPI PSRAM |

## 预期现象

移动开发板时曲线随之变化，串口输出加速度和角速度数据。

## 常见问题

若串口显示 `Failed to find QMI8658`，程序会停在传感器初始化阶段。
