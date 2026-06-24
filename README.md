# Alcohol Detection System

Arduino-based alcohol gas detector using an **MQ-3** analog sensor and Serial Monitor telemetry (`9600` baud).

## Hardware Requirements

- Arduino Uno / Nano (or compatible board)
- MQ-3 Alcohol Gas Sensor Module
- Jumper wires

## Wiring

| MQ-3 Pin | Arduino Pin |
| --- | --- |
| `VCC` | `5V` |
| `GND` | `GND` |
| `A0` | `A0` |

## Usage

1. Open `sketch_oct1a_copy.ino` in the Arduino IDE and upload it to your board.
2. Open Serial Monitor at **9600 baud**.
3. Wait 20 seconds for the MQ-3 heater to warm up (`WARMUP_MS`).
4. Read classifications:
   - `< 120` (`SOBER_THRESHOLD`): Stone Cold Sober
   - `120 - 399`: Within legal limits
   - `>= 400` (`DRUNK_THRESHOLD`): DRUNK

See [docs/wiring.md](docs/wiring.md) and [docs/calibration.md](docs/calibration.md) for more details.
