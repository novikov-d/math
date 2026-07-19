#include "s21_math.h"

long double s21_cos(double x) {
  x = s21_fmod(x, 2 * s21_PI);
  long double res = 0.0;
  long double term = 1.0;
  int sign = 1;
  for (int n = 1; n < 16; n++) {
    res += term * sign;
    term *= x * x / ((2 * n - 1) * (2 * n));
    sign *= -1;
  }
  return res;
}