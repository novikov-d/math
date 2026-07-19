#include "s21_math.h"

long double s21_sin(double x) {
  x = s21_fmod(x, 2 * s21_PI);
  long double res = 0.0;
  long double term = x;
  int sign = 1;
  for (int n = 1; n < 16; n++) {
    res += sign * term;
    term *= x * x / ((2 * n) * (2 * n + 1));
    sign *= -1;
  }
  return res;
}