#include <string.h>

#include "../../s21_decimal.h"

#define FLOAT_MAX 79228162514264337593543950335.0f
#define FLOAT_MIN 1e-28f

int s21_from_float_to_decimal(float src, s21_decimal* dst) {
  int error = 0;
  if (!dst) {
    error = 1;
  } else if (src == 0.0) {
    s21_clear_decimal(dst);
    if (signbit(src) != 0) s21_set_decimal_sign(dst, 1);
  } else if (isinf(src) || isnan(src) || fabsf(src) > FLOAT_MAX ||
             fabsf(src) < FLOAT_MIN) {
    s21_clear_decimal(dst);
    error = 1;
  } else {
    s21_clear_decimal(dst);
    s21_decimal ten = {{10, 0, 0, 0}};
    s21_decimal remainder = {{0}};
    char buf[128];
    sprintf(buf, "%E", src);
    int exponent = 0;
    int is_exponent = 0;
    int is_negative = 0;

    for (unsigned long i = 0; i < strlen(buf); ++i) {
      if (i == 0 && buf[i] == '-')
        is_negative = 1;
      else if (is_exponent == 0 && buf[i] >= '0' && buf[i] <= '9') {
        s21_decimal temp = {{buf[i] - '0', 0, 0, 0}};
        s21_mul(*dst, ten, dst);
        s21_add(*dst, temp, dst);
      } else if (is_exponent != 0 && buf[i] >= '0' && buf[i] <= '9') {
        exponent *= 10;
        exponent += (buf[i] - '0');
      } else if (buf[i] == '+')
        is_exponent = 1;
      else if (buf[i] == '-')
        is_exponent = -1;
    }

    for (; 6 - exponent * is_exponent < 0; --exponent) s21_mul(*dst, ten, dst);

    for (; 6 - exponent * is_exponent > 28; --exponent)
      s21_mod(*dst, ten, dst, &remainder);

    s21_set_decimal_sign(dst, is_negative);
    s21_set_decimal_scale(dst, 6 - exponent * is_exponent);
  }
  return error;
}
