#include "../../s21_decimal.h"

int s21_is_greater(s21_decimal value_1, s21_decimal value_2) {
  int res = 2;
  if (!s21_is_decimal_correct(value_1) && !s21_is_decimal_correct(value_2)) {
    if (s21_compare_decimal(value_1, value_2) == 1)
      res = 1;
    else
      res = 0;
  }
  return res;
}