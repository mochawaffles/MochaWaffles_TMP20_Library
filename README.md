# MochaWaffles TMP20
Arduino library for the TI TMP20 analog voltage temperature sensor.

- `pin_num`: analog pin number connected to board Vout
- `adc_res`: analog-to-digital converter resolution, 10 for majority of boards, 12 for some such as the Teensy. Check your microcontroller documentation before updating. 
- `vref`: your boards voltage logic level (5V or 3.3V)

## Examples
`read_tmp20`: take single temperature readings in Celsius and Fahrenheit and print to serial monitor. Also includes averaging over n samples for noisy readings
