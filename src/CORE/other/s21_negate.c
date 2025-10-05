#include "../../s21_decimal.h"

int s21_negate(s21_decimal value, s21_decimal *result) {
  int error = 0;
  if (s21_is_decimal_correct(value) || !result)
    error = 1;
  else {
    *result = value;
    if (!s21_is_decimal_zero(value)) {
      if (s21_get_decimal_sign(value)) {
        s21_set_decimal_sign(result, 0);
      } else {
        s21_set_decimal_sign(result, 1);
      }
    } else {
      s21_set_decimal_sign(result, 0);
    }
  }
  return error;
}