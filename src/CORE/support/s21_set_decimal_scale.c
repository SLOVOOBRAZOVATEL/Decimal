#include "../../s21_decimal.h"

void s21_set_decimal_scale(s21_decimal* value, int scale) {
  bytes temp = {0};
  temp.decimal = *value;
  temp.byte.exp = scale;
  *value = temp.decimal;
}