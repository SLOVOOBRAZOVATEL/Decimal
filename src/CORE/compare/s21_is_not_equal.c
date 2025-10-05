#include "../../s21_decimal.h"

int s21_is_not_equal(s21_decimal value_1, s21_decimal value_2) {
  int res = 2;
  if (!s21_is_decimal_correct(value_1) && !s21_is_decimal_correct(value_2)) {
    if (s21_is_equal(value_1, value_2))
      res = 0;
    else
      res = 1;
  }
  return res;
}