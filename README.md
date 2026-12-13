# PICGuard-PIC16F877A-Gas-Detection · Gas detection and local alarm

An academic breadboard prototype connects an MQ-2 threshold module to an LCD and a local buzzer. The Proteus drawing uses a different sensor and alarm output.

**PIC16F877A · Proteus · mikroC**

![Original breadboard photograph. The exact wiring has not been traced from the photo.](hardware/prototype.webp)

*Original breadboard photograph. The exact wiring has not been traced from the photo.*

## Results

The physical prototype was reported working. In the separate Proteus design an MQ-5 model feeds RD0 and an LED indicates the alarm. The replacement code expects a digital state, so neither display message represents a measured gas concentration.

![Original Proteus schematic showing the MQ-5 and LED variant.](simulation/schematic.webp)

*Original Proteus schematic showing the MQ-5 and LED variant.*

![Signal path of the proposed implementation.](Images/signal-path.svg)

*Signal path of the proposed implementation.*

## Key specifications

| Parameter | Design basis |
|---|---|
| Implementation | Physical MQ-2 prototype / MQ-5 schematic |
| Supply | Regulated 5 V with capacity for the heater and logic |
| Reference clock | 4 MHz crystal in the drawing |
| Outputs | Four-bit LCD, RD1 indicator and optional RD2 driver |

## Working principle

The module sets the threshold. The proposed PIC code polls RD0 every 100 ms and updates the LCD on a state change. RC1 and RC3 drive RS and enable. RC4–RC7 carry data. The optional buzzer requires a transistor driver and is disabled by default.

## Engineering files

[Proteus project](simulation/PICGuard.pdsprj) · [Replacement C source](firmware/main.c) · [Wiring](hardware/wiring.md) · [Test plan](docs/testing.md) · [Provenance](docs/provenance.md) · [Firmware build and explanation](firmware/README.md) · [Simulation instructions](simulation/README.md) · [Troubleshooting](docs/troubleshooting.md)

[Parts, pin map and setup](docs/reference.md)

## Verification and limitations

The prototype photograph documents assembly. The replacement firmware remains uncompiled and the third-party MQ-5 library is absent. Use simulated logic for testing. This educational design has no verified sensitivity, response time or life-safety rating.
