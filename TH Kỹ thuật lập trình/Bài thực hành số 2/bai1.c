#include <math.h>
#include <stdio.h>

double my_sin(double x) {
  x = fmod(x, 2 * M_PI);
  double thuong = x, res = 0;
  long long n = 2;
  while (fabs(thuong) >= 1e-6) {
    res += thuong;
    thuong *= -x * x / (n * (n + 1));
    n += 2;
  }
  return res;
}

int main() {
  double x;
  scanf("%lf", &x);
  x *= M_PI / 180;
  printf("%.5lf\n", my_sin(x));
  printf("%.5lf\n", sin(x));
  return 0;
}