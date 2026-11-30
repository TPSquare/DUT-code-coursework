#include <math.h>
#include <stdio.h>

double sh(double x) {
  double thuong = x, res = 0;
  long long n = 2;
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
  printf("%.5lf\n", sh(x));
  printf("%.5lf", (exp(x) - exp(-x)) / 2);
  return 0;
}