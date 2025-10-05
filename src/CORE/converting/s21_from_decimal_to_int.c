#include "../../s21_decimal.h"

int s21_from_decimal_to_int(s21_decimal src, int* dst) {
  int error = 0;
  if (s21_is_decimal_correct(src) || !dst)
    error = 1;
  else {
    s21_truncate(src, &src);
    *dst = src.bits[0];
    if (s21_get_decimal_sign(src)) *dst *= -1;
  }
  return error;
}
