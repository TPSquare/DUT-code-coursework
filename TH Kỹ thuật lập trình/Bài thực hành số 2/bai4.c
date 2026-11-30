#include <math.h>
#include <stdio.h>

double ch(double x) {
  double thuong = 1, res = 0;
  long long n = 1;
  while (fabs(thuong) >= 1e-6) {
    res += thuong;
    thuong *= x * x / (n * (n + 1));
    n += 2;
  }
  return res;
}

int main() {
  double x;
  scanf("%lf", &x);
  x *= M_PI / 180;
  printf("%.5lf\n", ch(x));
  printf("%.5lf", (exp(x) + exp(-x)) / 2);
  return 0;
}