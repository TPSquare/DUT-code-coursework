#include <stdio.h>

long long abss(long long x) { return x < 0 ? -x : x; }

int a[1004][1004];
int main() {
  int n, i, j;
  long long left = 0, right = 0;
  scanf("%d", &n);
  for (i = 0; i < n; i++)
    for (j = 0; j < n; j++) scanf("%d", &a[i][j]);
  for (i = 0; i < n; i++)
    for (j = i + 1; j < n; j++) {
      right += a[i][j];
      left += a[j][i];
    }
  printf("%lld", abss(left - right));
  return 0;
}