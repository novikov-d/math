#include "s21_math.h"

long double s21_floor(double x) {
  long double res = 0;
  if (x != x) {
    res = s21_NAN;
  } else if (x == s21_ninf || x == s21_pinf) {
    res = x;
  } else {
    int chast = (int)x;
    chast -= (x < 0 && ((x - chast < 0) && (x - chast > -1)));
    res = chast;
  }
  return res;
}