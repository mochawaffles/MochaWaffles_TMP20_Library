#ifndef mw_tmp20_h
#define mw_tmp20_h

// import arduino functions
#include <Arduino.h>

class mw_tmp20 {
  
 public:
  mw_tmp20();
  double read_tmp20(uint8_t pin_number, float vref, int adc_res);
  double analog_to_voltage(int analog_val, float vref, int adc_res);
  double c_to_f(double Tc);
  double read_tmp20_averaged(uint8_t pin_number, float vref, int adc_res, int n);

  // specific temperature range conversions
  double read_tmp20A(uint8_t pin_number, float vref, int adc_res);
  double read_tmp20B(uint8_t pin_number, float vref, int adc_res);
  double read_tmp20C(uint8_t pin_number, float vref, int adc_res);
  double read_tmp20D(uint8_t pin_number, float vref, int adc_res);
  double read_tmp20E(uint8_t pin_number, float vref, int adc_res);
  double read_tmp20F(uint8_t pin_number, float vref, int adc_res);
  double read_tmp20G(uint8_t pin_number, float vref, int adc_res);
  
};

#endif
