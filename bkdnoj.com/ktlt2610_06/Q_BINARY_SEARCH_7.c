#include <stdio.h>

long long a[1000004], res[1000004];
long long n, i, x, idx, q;

long long lower_bound();
long long upper_bound();

int main() {
  scanf("%lld", &n);
  for (i = 0; i < n; i++) scanf("%lld", &a[i]);
  scanf("%lld", &q);
  for (i = 0; i < q; i++) {
    scanf("%lld", &x);
    res[i] = upper_bound() - lower_bound();
  }
  for (i = 0; i < q; i++) printf("%lld\n", res[i]);
  return 0;
}

long long lower_bound() {
  long long left = 0, right = n, mid;
  while (left < right) {
    mid = (left + right) / 2;
    if (x > a[mid]) left = mid + 1;
    else right = mid;
  }
  return left;
}

long long upper_bound() {
  long long left = 0, right = n, mid;
  while (left < right) {
    mid = (left + right) / 2;
    if (x >= a[mid]) left = mid + 1;
    else right = mid;
  }
  return left;
}