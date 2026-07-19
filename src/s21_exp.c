#include "s21_math.h"

long double s21_exp(double x) {
  long double res = 1.0;
  long double factorial = 1;
  long double x_power = 1.0;
  if (x == s21_ninf) {
    res = 0;
  } else {
    for (int n = 1; n <= 308; ++n) {
      factorial *= n;
      x_power *= x;
      res += x_power / factorial;
    }
  }

  return res;
}
