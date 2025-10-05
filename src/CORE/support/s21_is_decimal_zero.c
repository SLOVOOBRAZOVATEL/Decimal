#include "../../s21_decimal.h"

int s21_is_decimal_zero(s21_decimal src) {
  int return_value = 1;
  for (int i = 0; i != 3; ++i) {
    if (src.bits[i] != 0) {
      return_value = 0;
    }
  }
  return return_value;
}