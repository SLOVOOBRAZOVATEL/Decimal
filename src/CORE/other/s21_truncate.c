#include "../../s21_decimal.h"

int s21_truncate(s21_decimal value, s21_decimal* result) {
  int error = 0;
  if (s21_is_decimal_correct(value) || !result)
    error = 1;
  else {
    s21_clear_decimal(result);
    s21_decimal value_cp = value;
    s21_decimal ten = {{10, 0, 0, 0}};
    s21_decimal remainder = {{0}};
    for (int i = 0; i < s21_get_decimal_scale(value); ++i)
      s21_mod(value_cp, ten, &value_cp, &remainder);
    *result = value_cp;
    s21_set_decimal_sign(result, s21_get_decimal_sign(value));
  }
  return error;
}