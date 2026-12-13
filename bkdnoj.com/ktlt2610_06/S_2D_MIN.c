#include <stdio.h>

int main() {
  int n, m, min_value, min_i = 0, min_j = 0, x, i, j;
  scanf("%d %d %d", &n, &m, &x);
  min_value = x;
  for (j = 1; j < m; j++) {
    scanf("%d", &x);
    if (x < min_value) {
      min_value = x;
      min_j = j;
    }
  }
  for (i = 1; i < n; i++)
    for (j = 0; j < m; j++) {
      scanf("%d", &x);
      if (x < min_value) {
        min_value = x;
        min_i = i;
        min_j = j;
      }
    }
  printf("%d\n%d %d", min_value, min_i + 1, min_j + 1);
  return 0;
}