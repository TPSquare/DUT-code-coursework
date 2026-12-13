#include <stdio.h>

int a[1004][1004];
int main() {
  int n, m;
  scanf("%d %d", &n, &m);
  int top = 0, bottom = n - 1;
  int left = 0, right = m - 1;
  int value = 0, i, j;
  while (top <= bottom && left <= right) {
    for (i = left; i <= right; i++) a[top][i] = ++value;
    for (i = top + 1; i <= bottom; i++) a[i][right] = ++value;
    if (bottom != top)
      for (i = right - 1; i >= left; i--) a[bottom][i] = ++value;
    if (left != right)
      for (i = bottom - 1; i > top; i--) a[i][left] = ++value;
    top++;
    bottom--;
    left++;
    right--;
  }
  for (i = 0; i < n; i++) {
    for (j = 0; j < m; j++) printf("%d ", a[i][j]);
    printf("\n");
  }
  return 0;
}