#include "../../s21_decimal.h"
/** Проверка входных значений на валидность*/
int s21_is_decimal_correct(s21_decimal value) {
  bytes val = {0};
  int result = 0;
  val.decimal = value;
  if (val.byte.lower || val.byte.null || val.byte.exp > 28) {
    result = 1;
  }
  return result;
}