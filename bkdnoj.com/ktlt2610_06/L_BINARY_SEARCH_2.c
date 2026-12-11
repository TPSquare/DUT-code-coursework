#include <stdio.h>

int a[1000004];
int n, i, x, idx;

int lower_bound();

int main() {
  scanf("%d", &n);
  for (i = 0; i < n; i++) scanf("%d", &a[i]);
  scanf("%d", &x);
  idx = lower_bound();
  if (idx == n) {
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("%d", x);
  } else {
    for (i = 0; i < idx; i++) printf("%d ", a[i]);
    printf("%d ", x);
    for (i = idx; i < n; i++) printf("%d ", a[i]);
  }
  return 0;
}

int lower_bound() {
  int left = 0, right = n, mid;
  while (left < right) {
    mid = (left + right) / 2;
    if (x > a[mid]) left = mid + 1;
    else right = mid;
  }
  return left;
}
