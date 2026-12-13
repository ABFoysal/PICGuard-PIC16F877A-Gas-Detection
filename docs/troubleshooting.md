# Troubleshooting

| Symptom | Checks |
|---|---|
| LCD blank | Supply, contrast, common ground, oscillator, MCLR |
| LCD blocks or garbage | RS/E mapping, D4-D7 order, R/W low, clock setting |
| Alarm reversed | Verify module digital polarity and GAS_ACTIVE_LEVEL |
| LED never lights | RD1 direction, LED polarity, series resistor, RD0 input |
| Buzzer silent | ENABLE_BUZZER, driver pinout, rated supply, active vs passive buzzer |
| Proteus missing model | Install authorized model or use LOGICSTATE on RD0 |
| Proteus cannot load program | Rebuild HEX and select local Program File path |
| Unstable hardware | Supply capacity, bypass capacitors, loose wiring, reset circuit |

Do not rely on this prototype for safety monitoring.
