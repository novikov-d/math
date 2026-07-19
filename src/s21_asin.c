#include "s21_math.h"

long double s21_asin(double x) {
  int flag = 1;
  long double res = x;
  if (!(x >= -1 && x <= 1)) {
    flag = 0;
  } else if (x != 0) {
    long double tolerance = 1E-15;
    for (int n = 0; n < 100; n++) {
      long double delta = (s21_sin(res) - x) / (s21_cos(res));
      res -= delta;

      if (s21_fabs(delta) < tolerance) {
        break;
      }
    }
  }
  return (flag) ? res : s21_NAN;
}