#include "../../s21_decimal.h"

int s21_is_big_decimal_zero(s21_big_decimal src) {
  int result = 1;
  for (int i = 0; i != 7; ++i) {
    if (src.bits[i] != 0) {
      result = 0;
    }
  }
  return result;
}