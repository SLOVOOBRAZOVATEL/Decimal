#include "../../s21_decimal.h"

void s21_mod(s21_decimal value_1, s21_decimal value_2, s21_decimal* result,
             s21_decimal* remainder) {
  s21_big_decimal value_1_cp = {{0}};
  s21_big_decimal value_2_cp = {{0}};
  s21_big_decimal result_cp = {{0}};
  s21_big_decimal remainder_cp = {{0}};
  s21_to_big_decimal(value_1, &value_1_cp);
  s21_to_big_decimal(value_2, &value_2_cp);
  s21_big_mod(value_1_cp, value_2_cp, &result_cp, &remainder_cp);
  s21_to_decimal(result_cp, result);
  s21_to_decimal(remainder_cp, remainder);
}