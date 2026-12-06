#include <stdio.h>

void swap(int* a, int* b);
void quick_sort(int a[], int l, int r);

int x[1004], y[1004];
int main() {
  int n, i;
  long long res = 0;
  scanf("%d", &n);
  for (i = 0; i < n; i++) scanf("%d", &x[i]);
  for (i = 0; i < n; i++) scanf("%d", &y[i]);
  quick_sort(x, 0, n - 1);
  quick_sort(y, 0, n - 1);
  for (i = 0; i < n; i++) res += x[i] * y[n - i - 1];
  printf("%lld", res);
  return 0;
}

void quick_sort(int a[], int l, int r) {
  if (l >= r) return;
  int pivot = a[(l + r) / 2];
  int i = l, j = r;
  while (i <= j) {
    while (a[i] < pivot) i++;
    while (a[j] > pivot) j--;
    if (i <= j) {
      swap(&a[i], &a[j]);
      i++;
      j--;
    }
  }
  quick_sort(a, l, j);
  quick_sort(a, i, r);
}

void swap(int* a, int* b) {
  int tmp = *a;
  *a = *b;
  *b = tmp;
}