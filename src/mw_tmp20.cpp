#include "mw_tmp20.h"

mw_tmp20::mw_tmp20() {}


double mw_tmp20::analog_to_voltage(int analog_val, float vref, int adc_res){
  double levels = pow(2, adc_res); // 2^n - 1
  return (analog_val/levels)*vref;
}


double mw_tmp20::read_tmp20(uint8_t pin_number, float vref, int adc_res) {
  // return temperature, uses the same constants defined for tmp20E
  // since -10C to 65C is a usable enough range with less deviation
  double vout = analog_to_voltage(analogRead(pin_number), vref, adc_res);
  double temperature = (1.8641 - vout)/0.01171;
  return temperature;
}


double mw_tmp20::read_tmp20A(uint8_t pin_number, float vref, int adc_res) {
  // -55C to +130C temperature range
  double vout = analog_to_voltage(analogRead(pin_number), vref, adc_res);
  double temperature = (1.8528 - vout)/0.01179;
  return temperature;
}


double mw_tmp20::read_tmp20B(uint8_t pin_number, float vref, int adc_res) {
  // -40C to +110C temperature range
  double vout = analog_to_voltage(analogRead(pin_number), vref, adc_res);
  double temperature = (1.8577 - vout)/0.01177;
  return temperature;
}


double mw_tmp20::read_tmp20C(uint8_t pin_number, float vref, int adc_res) {
  // -30C to +100C temperature range
  double vout = analog_to_voltage(analogRead(pin_number), vref, adc_res);
  double temperature = (1.8605 - vout)/0.01177;
  return temperature;
}


double mw_tmp20::read_tmp20D(uint8_t pin_number, float vref, int adc_res) {
  // -40C to +85C temperature range
  double vout = analog_to_voltage(analogRead(pin_number), vref, adc_res);
  double temperature = (1.8583 - vout)/0.01167;
  return temperature;
}


double mw_tmp20::read_tmp20E(uint8_t pin_number, float vref, int adc_res) {
  // -10C to +65C temperature range
  double vout = analog_to_voltage(analogRead(pin_number), vref, adc_res);
  double temperature = (1.8641 - vout)/0.01171;
  return temperature;
}


double mw_tmp20::read_tmp20F(uint8_t pin_number, float vref, int adc_res) {
  // +35C to +45C temperature range
  double vout = analog_to_voltage(analogRead(pin_number), vref, adc_res);
  double temperature = (1.8701 - vout)/0.01181;
  return temperature;
}


double mw_tmp20::read_tmp20G(uint8_t pin_number, float vref, int adc_res) {
  // +20C to +30C temperature range
  double vout = analog_to_voltage(analogRead(pin_number), vref, adc_res);
  double temperature = (1.8663 - vout)/0.01169;
  return temperature;
}


double mw_tmp20::c_to_f(double Tc){
  // convert input temperature (in C) to F
  return (Tc * 1.8) + 32;
}


double mw_tmp20::read_tmp20_averaged(uint8_t pin_number, float vref, int adc_res, int n){
  // Store n readings and return an average value 
  float sensorvalue[n];
  float result = 0;

  for (int j=0; j < n; j++) {
    sensorvalue[j] = read_tmp20E(pin_number, vref, adc_res);
    delay(10);
  }

  for (int j=0; j < n; j++){
    result = result + sensorvalue[j];
  }
  return result / n;
}
