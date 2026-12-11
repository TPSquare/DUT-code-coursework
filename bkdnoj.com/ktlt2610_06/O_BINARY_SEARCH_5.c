#include <stdio.h>

int a[100004], res[100004];
int n, i, x, idx, q;

int lower_bound();

int main() {
  scanf("%d", &n);
  for (i = 0; i < n; i++) scanf("%d", &a[i]);
  scanf("%d", &q);
  for (i = 0; i < q; i++) {
    scanf("%d", &x);
    res[i] = lower_bound();
    if (a[res[i]] > x || res[i] == n) res[i]--;
  }
  for (i = 0; i < q; i++)
    if (res[i] < 0) printf("Sad\n");
    else printf("%d\n", a[res[i]]);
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