# Joystick Shield V2.0

<img src="joystick-shield-v2.webp" alt="Joystick Shield V2.0" width="360">

Arduino-compatible **Joystick Shield V2.0** featuring a 2-axis analog thumbstick with push button, 6 tactile push buttons, a `3.3V`/`5V` logic voltage selector switch, and onboard headers for **nRF24L01** wireless and **Nokia 5110** LCD modules.

---

## Pinout

| Control / Interface | Arduino Pin | Notes |
| --- | --- | --- |
| **Joystick X-Axis** | `A0` | Analog potentiometer (`0` – `VCC`) |
| **Joystick Y-Axis** | `A1` | Analog potentiometer (`0` – `VCC`) |
| **Joystick Button (`KEY`)** | `D8` | Active `LOW` (pull-up `R1` to `VCC`) |
| **Button `A`** | `D2` | Active `LOW` (pull-up `R2` to `VCC`) |
| **Button `B`** | `D3` | Active `LOW` (pull-up `R3` to `VCC`) |
| **Button `C`** | `D4` | Active `LOW` (pull-up `R4` to `VCC`) |
| **Button `D`** | `D5` | Active `LOW` (pull-up `R5` to `VCC`) |
| **Button `E` (`SW2`)** | `D6` | Active `LOW` (pull-up `R6` to `VCC`) |
| **Button `F` (`SW1`)** | `D7` | Active `LOW` (pull-up `R7` to `VCC`) |

---

## Onboard Headers & Modules

- **nRF24L01 Wireless Socket (`J2`, 2x4):**
  - Powered by `3V3`
  - `CE` → `D9`, `CSN` → `D10`, `MOSI` → `D11`, `MISO` → `D12`, `SCK` → `D13`
- **Nokia 5110 LCD Header (`CON9`, 1x9):**
  - Powered by `3V3`
  - `D13`, `D12`, `D11`, `D10`, `D9`, `KEY` (`D8`)
- **Breakout Headers:**
  - `J1` (2x6): `A`–`F`, `KEY`, `X`, `Y`, `VCC`, `GND`
  - `U15` (1x6): `RST`, `3V3`, `5V`, `GND`, `GND`, `VIN`
  - `U16` (1x6): `X` (`A0`), `Y` (`A1`), `A2`–`A5`
  - `U13` (1x8): `F` (`D7`) – `A` (`D2`), `D1` (`TX`), `D0` (`RX`)

---

## Voltage Selection (`3.3V` / `5V` Switch)

> [!IMPORTANT]
> The onboard slide switch (`U12`) selects `VCC` between **3.3V** and **5V** for the joystick potentiometers and button pull-up resistors (`R1`–`R7`).
> - Set to **5V** for standard 5V Arduino Uno / Mega boards.
> - Set to **3.3V** when using **3.3V-only** Arduino-compatible boards (e.g., ESP32, RP2040, STM32, Arduino Due).

---

## Files

- [JOYSTICK_SHD_V2.0.pdf](JOYSTICK_SHD_V2.0.pdf) — Full board schematic
- [joystick_shield_v2_example.ino](joystick_shield_v2_example/joystick_shield_v2_example.ino) — Arduino example defining all pins (`A0`–`A1`, `D2`–`D13`, `D0`–`D1`) and helper functions (`initJoystickShield`, `readJoystickX`, `readJoystickY`, `isButtonPressed`, `readButtonsMask`, `printShieldState`)
