#include "s21_math.h"

long double s21_fmod(double x, double y) {
  long double ost = 0;
  int flag = 1;

  if ((x == s21_pinf || x == s21_ninf) && (y == s21_pinf || y == s21_ninf)) {
    flag = 0;
  } else

      if (y == s21_ninf || y == s21_pinf) {
    ost = x;
  } else if (((y == 0) || ((x == s21_pinf || x == s21_ninf) &&
                           (y == s21_ninf || y == s21_pinf) && x != y)) ||
             (x == s21_pinf || x == s21_ninf)) {
    ost = s21_NAN;
  } else {
    double chastn = x / y;
    long double whole_part = (long long)chastn;
    ost = x - whole_part * y;
  }

  return (flag) ? ost : s21_NAN;
}