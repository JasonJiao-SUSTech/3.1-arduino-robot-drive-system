# Arduino 机器人驱动系统 / Robot Drive System

南方科技大学大三上 **ME322 机器人驱动系统（Robotic Actuation Systems）** 课程实验与期末项目归档。包含基于 Arduino 的智能小车多模式控制固件、Lab 5 步进电机调速曲线实验、电路原理图、实验报告及装配/演示视频。

> **English Overview**  
> Arduino-based smart-car firmware and motor-control exercises — final project for **ME322 Robotic Actuation Systems** at SUSTech (Year 3, Semester 1). Includes smart-car examples, Lab 5 stepper speed-profile sketches, schematics, lab reports, and demo videos.

## 目录结构 / Repository Structure

```text
Y3S1_robot-drive-system/
├── firmware/
│   ├── arduino-examples/  # 智能小车 11 个控制例程（运动、循迹、避障、红外遥控）
│   └── lab5/              # 步进电机调速曲线实验（恒频、正弦、梯形）
├── hardware/schematics/   # 开发板原理图与电机驱动真值表
├── docs/lab-reports/      # 步进电机控制与直流电机 PID 控制实验报告
└── media/                 # 装配/演示视频及速度-位置曲线图
```

### Arduino 例程清单 / Arduino Examples

| 目录 / Folder | 功能说明 / Behavior |
| --- | --- |
| `01-forward` | 直行前进 |
| `02-directional-movement` | 前进 / 后退 / 左转 / 右转 |
| `03-fancy-moves` | 预设花式动作序列 |
| `04-button-start-and-buzzer` | 按键启动与蜂鸣器提示 |
| `05-line-tracking` | 红外循迹 |
| `06-ir-obstacle-avoidance` | 红外避障（含倒车与转向） |
| `07-ultrasonic-avoidance-no-servo` | 超声波避障（无舵机） |
| `08-ultrasonic-avoidance-with-servo` | 超声波避障（带舵机扫描） |
| `09-ir-remote-control` | 红外遥控 |
| `10-line-tracking-and-ir-avoidance` | 循迹与红外避障融合 |
| `11-integrated-tracking-avoidance-remote` | 循迹、避障与红外遥控综合模式 |

### Lab 5 步进电机实验 / Lab 5 Sketches

- `lab5-4` — 等间隔脉冲（恒速）驱动
- `lab5-5` — 正弦速度曲线调速
- `lab5-6` — 梯形速度曲线调速（加速 / 匀速 / 减速）

## 使用方法 / Usage

使用 Arduino IDE 打开对应目录中的 `.ino` 文件（例如 `firmware/arduino-examples/05-line-tracking/tracking/tracking.ino`），选择正确的主板型号和端口后即可编译上传。各例程文件夹名已按 Arduino IDE 要求与其 `.ino` 文件名保持一致。

## 文档与媒体 / Documentation & Media

- `docs/lab-reports/stepper-motor-control.docx` — 步进电机控制实验报告
- `docs/lab-reports/dc-motor-pid-control.docx` — 直流电机 PID 位置/速度控制实验报告
- `media/assembly.mp4`, `media/demo.mp4` — 小车装配过程与期末演示视频
- `media/lab5-*` — Lab 5 演示片段与速度-位置分析图
