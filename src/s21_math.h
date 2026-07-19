#ifndef S21_MATH_H
#define S21_MATH_H

#include <float.h>
#include <limits.h>
#include <stdio.h>

#define s21_PI 3.14159265358979323846
#define s21_NAN 0.0 / 0.0
#define s21_pinf +1.0 / 0.0
#define s21_ninf -1.0 / 0.0
#define s21_NULL NULL

#define s21_eps LDBL_EPSILON

#define s21_ln2 0.693147180559945309417232
#define s21_e 2.71828182845904523536028747

int s21_abs(int x);                        //
long double s21_acos(double x);            //
long double s21_asin(double x);            //
long double s21_atan(double x);            //
long double s21_ceil(double x);            //
long double s21_cos(double x);             //
long double s21_exp(double x);             //
long double s21_fabs(double x);            //
long double s21_floor(double x);           //
long double s21_fmod(double x, double y);  //
long double s21_log(double x);
long double s21_pow(double base, double exp);  //
long double s21_sin(double x);                 //
long double s21_sqrt(double x);                //
long double s21_tan(double x);                 //

#endif /*S21_MATH_H*/