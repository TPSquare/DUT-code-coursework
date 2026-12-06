#include <math.h>
#include <stdio.h>

int main() {
  int n, i;
  double a[100004], tb = 0, ps = 0;
  scanf("%d", &n);
  for (i = 0; i < n; i++) {
    scanf("%lf", &a[i]);
    tb += a[i] / n;
  }
  for (i = 0; i < n; i++) ps += pow(tb - a[i], 2) / (n - 1);
  printf("%.2lf %.2lf", tb, ps);
  return 0;
}