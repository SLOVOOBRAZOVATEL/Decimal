#include "../../s21_decimal.h"

int s21_from_int_to_decimal(int src, s21_decimal* dst) {
  int error = 0;
  if (!dst) {
    error = 1;
  } else {
    s21_clear_decimal(dst);
    int sign = 0;
    if (src < 0) {
      sign = 1;
      src = -src;
    }
    s21_set_decimal_sign(dst, sign);
    dst->bits[0] = src;
  }
  return error;
}