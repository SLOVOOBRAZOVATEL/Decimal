#include "../../s21_decimal.h"

int s21_round(s21_decimal value, s21_decimal *result) {
  int error = 0;
  if (s21_is_decimal_correct(value) || !result)
    error = 1;
  else {
    s21_clear_decimal(result);
    s21_decimal temp = {{0}};
    s21_truncate(value, &temp);

    if (s21_is_not_equal(value, temp)) {
      s21_decimal remainder = {{0}};
      s21_decimal one = {{1, 0, 0, 0}};
      s21_decimal half = {{5, 0, 0, 0x00010000}};
      s21_decimal zero = {{0}};
      if (s21_is_greater(zero, value))
        s21_sub(temp, value, &remainder);
      else
        s21_sub(value, temp, &remainder);

      if (s21_is_greater(remainder, half) ||
          (s21_is_equal(remainder, half) && (temp.bits[0] % 2 == 1))) {
        if (s21_is_greater(zero, value))
          s21_sub(temp, one, &temp);
        else
          s21_add(temp, one, &temp);
      }
    }
    *result = temp;
    s21_set_decimal_sign(result, s21_get_decimal_sign(value));
  }
  return error;
}