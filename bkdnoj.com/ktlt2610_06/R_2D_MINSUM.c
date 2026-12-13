#include <stdio.h>

long long prefix[44][44];
long long get_sum(long long x, long long y, long long z, long long t) {
  return prefix[z][t] - prefix[z][y - 1] - prefix[x - 1][t] +
         prefix[x - 1][y - 1];
}

int main() {
  long long n, m, h, w, i, j, x, min, value;
  scanf("%lld %lld %lld %lld", &n, &m, &h, &w);
  for (i = 1; i <= n; i++)
    for (j = 1; j <= m; j++) {
      scanf("%lld", &x);
      prefix[i][j] =
          x + prefix[i - 1][j] + prefix[i][j - 1] - prefix[i - 1][j - 1];
    }
  min = get_sum(1, 1, h, w);
  for (i = 1; i <= n - h + 1; i++)
    for (j = 1; j <= m - w + 1; j++) {
      value = get_sum(i, j, i + h - 1, j + w - 1);
      if (value < min) min = value;
    }
  printf("%lld", min);
  return 0;
}