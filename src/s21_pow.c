#include "s21_math.h"

long double s21_pow(double x, double y) {
  long double res = 0;
  int flag = 1;
  if (x != x && y != y) {
    flag = 0;
  } else if (x == s21_pinf && y == s21_pinf) {
    res = s21_pinf;
  } else if (x == s21_ninf && y == s21_ninf) {
    res = 0;
  } else if (x == s21_ninf && y == s21_pinf) {
    res = s21_pinf;
  } else if ((x == s21_pinf || x == s21_ninf) &&
             (y == s21_pinf || y == s21_ninf)) {
    res = 0;
  } else {
    if (y == 0.0)
      res = 1.0;
    else if (x == 0.0)
      res = 0.0;
    else if (x == 1.0 || y == 1.0)
      res = x;
    else if (y < 0.0)
      res = 1.0 / s21_pow(x, -y);
    else if (s21_fmod(y, 1.0) == 0.0) {
      res = x;
      for (int i = 1; i < y; ++i) res *= x;
    } else {
      res = s21_exp(y * s21_log(x));
    }
  }

  return (flag) ? res : s21_NAN;
}