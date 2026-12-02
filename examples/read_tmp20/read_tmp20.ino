/*
MochaWaffles example sketch for interfacing with TI TMP20 temperature sensor  
*/
#include "mw_tmp20.h"

const int pin_num = A0; // Define analog pin number to read sensor Vout 
const int adc_res = 10; // ADC value, 10 for most. 12 for some, like Teensy
const float vref = 5; // Board voltage

mw_tmp20 tmp  = mw_tmp20();

void setup() {
  // Initialize serial communication
  Serial.begin(9600);
  delay(10);
  // set analog read resolution (adc_res)
  analogReadResolution(adc_res);
}

void loop() {
  // read temperature in Celsius, convert to Fahrenheit and print to serial monitor
  double c = tmp.read_tmp20(pin_num, vref, adc_res);
  double f = tmp.c_to_f(c);
  Serial.print(c); Serial.print('\t');
  Serial.print(f); Serial.print('\t');
  
  // average 10 samples and print to serial monitor. Adjust 10 to any number 
  // noting that there is a 10ms delay during sampling
  double c_averaged = tmp.read_tmp20_averaged(pin_num, vref, adc_res, 10);
  Serial.println(tmp.c_to_f(c_averaged));
  delay(200);
}