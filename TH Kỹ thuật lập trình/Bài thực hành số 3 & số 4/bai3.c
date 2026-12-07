#include <stdio.h>

int main() {
  int n, i;
  double a[9999];
  scanf("%d", &n);
  for (i = 0; i < n; i++) scanf("%lf", &a[i]);
  for (i = 0; i < n; i++)
    if (a[i] < 0) printf("%d ", i);
  return 0;
}