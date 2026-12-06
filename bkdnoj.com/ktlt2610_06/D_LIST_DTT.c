#include <stdio.h>

void swap(int* a, int* b) {
  int tmp = *a;
  *a = *b;
  *b = tmp;
}

int main() {
  int n, i, a[100004];
  scanf("%d", &n);
  for (i = 0; i < n; i++) scanf("%d", &a[i]);
  for (i = 0; i < n / 2; i++) swap(&a[i], &a[n - i - 1]);
  for (i = 0; i < n; i++) printf("%d ", a[i]);
  return 0;
}