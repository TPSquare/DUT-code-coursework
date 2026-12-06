#include <stdio.h>

int a[100004];
void quick_sort(int l, int r);
void swap(int* a, int* b);

int main() {
  int n, k, i;
  long long res = 0;
  scanf("%d %d", &n, &k);
  for (i = 0; i < n; i++) scanf("%d", &a[i]);
  quick_sort(0, n - 1);
  for (i = 0; i < k; i++) res += a[i];
  printf("%lld", res);
  return 0;
}

void quick_sort(int l, int r) {
  if (l >= r) return;
  int x = a[(l + r) / 2];
  int i = l, j = r;
  while (i <= j) {
    while (a[i] < x) i++;
    while (a[j] > x) j--;
    if (i <= j) {
      swap(&a[i], &a[j]);
      i++;
      j--;
    }
  }
  quick_sort(l, j);
  quick_sort(i, r);
}

void swap(int* a, int* b) {
  int tmp = *a;
  *a = *b;
  *b = tmp;
}