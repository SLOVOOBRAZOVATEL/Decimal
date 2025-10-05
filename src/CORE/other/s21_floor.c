#include "../../s21_decimal.h"

int s21_floor(s21_decimal value, s21_decimal *result) {
  int error = 0;
  if (s21_is_decimal_correct(value) || !result)
    error = 1;
  else {
    s21_clear_decimal(result);
    s21_decimal temp = {{0}};
    s21_truncate(value, &temp);
    s21_decimal one = {{1, 0, 0, 0}};
    if (s21_get_decimal_sign(value) && s21_is_not_equal(temp, value))
      s21_sub(temp, one, &temp);
    *result = temp;
  }
  return error;
}