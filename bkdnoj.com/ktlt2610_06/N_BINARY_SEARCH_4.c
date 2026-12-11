#include <stdio.h>

int a[1000004], res[1000004];
int n, i, x, idx, q;

int exist();

int main() {
  scanf("%d", &n);
  for (i = 0; i < n; i++) scanf("%d", &a[i]);
  scanf("%d", &q);
  for (i = 0; i < q; i++) {
    scanf("%d", &x);
    res[i] = exist();
  }
  for (i = 0; i < q; i++) printf("%s\n", res[i] ? "Yes" : "No");
  return 0;
}

int exist() {
  int left = 0, right = n - 1, mid;
  while (left <= right) {
    mid = (left + right) / 2;
    if (a[mid] == x) return 1;
    if (x < a[mid]) right = mid - 1;
    else if (x > a[mid]) left = mid + 1;
  }
  return 0;
}