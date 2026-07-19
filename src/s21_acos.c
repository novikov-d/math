#include "s21_math.h"

long double s21_acos(double x) {
  int flag = 1;
  long double y = s21_PI / 2;
  long double tol = 1e-15;
  if (x < -1.0 || x > 1.0) {
    flag = 0;
  } else if (x != x) {
    y = s21_NAN;
    flag = 0;
  } else if (x == -1) {
    y = s21_PI;
  } else {
    while (1) {
      long double delta = (s21_cos(y) - x) / (-s21_sin(y));
      y -= delta;
      if (s21_fabs(delta) < tol) {
        break;
      }
    }
  }
  return (flag) ? y : s21_NAN;
}