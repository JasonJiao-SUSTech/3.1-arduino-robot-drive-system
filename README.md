# Arduino Robot Drive System

Arduino-based smart-car firmware and motor-control exercises — final project for **ME322 Robotic Actuation Systems** at SUSTech (Year 3, Semester 1).

## Repository Layout

| Path | Contents |
| --- | --- |
| `firmware/arduino-examples/` | Arduino sketches for the smart-car kit (movement, tracking, avoidance, IR remote) |
| `firmware/lab5/` | Stepper-motor speed-profile sketches (`lab5-4`, `lab5-5`, `lab5-6`) |
| `hardware/schematics/` | Board schematics and motor-driver truth table |
| `docs/lab-reports/` | Stepper motor control and DC motor PID position/speed control reports |
| `media/` | Assembly/demo videos and speed–position plots |

### Arduino examples

| Folder | Behavior |
| --- | --- |
| `01-forward` | Move forward |
| `02-directional-movement` | Forward / backward / left / right |
| `03-fancy-moves` | Programmed movement sequences |
| `04-button-start-and-buzzer` | Button start with buzzer alert |
| `05-line-tracking` | Line tracking |
| `06-ir-obstacle-avoidance` | IR obstacle avoidance with reverse/turn |
| `07-ultrasonic-avoidance-no-servo` | Ultrasonic obstacle avoidance (no servo) |
| `08-ultrasonic-avoidance-with-servo` | Ultrasonic obstacle avoidance (with servo) |
| `09-ir-remote-control` | Infrared remote control |
| `10-line-tracking-and-ir-avoidance` | Combined line tracking and IR avoidance |
| `11-integrated-tracking-avoidance-remote` | Combined tracking, avoidance and remote control |

### Lab 5 sketches

- `lab5-4` — constant-interval step pulses
- `lab5-5` — sinusoidal speed profile
- `lab5-6` — trapezoidal speed profile (acceleration / constant speed / deceleration)

## Usage

Open the matching sketch folder in the Arduino IDE (for example `firmware/arduino-examples/05-line-tracking/tracking/tracking.ino`), select the board and port, and upload. Each sketch folder name matches its `.ino` file as required by the Arduino IDE.

## Documentation & Media

- `docs/lab-reports/stepper-motor-control.docx` — stepper motor control report
- `docs/lab-reports/dc-motor-pid-control.docx` — DC motor PID position/speed control report
- `media/assembly.mp4`, `media/demo.mp4` — assembly process and final demo
- `media/lab5-*` — demo clips and speed–position plots for the Lab 5 sketches
