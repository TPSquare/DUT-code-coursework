#include <stdio.h>

void swap(int* a, int* b);
void quick_sort(int l, int r);

int a[100004];
int main() {
  int n, i;
  scanf("%d", &n);
  for (i = 0; i < n; i++) scanf("%d", &a[i]);
  quick_sort(0, n - 1);
  for (i = 0; i < n; i++) printf("%d ", a[i]);
  return 0;
}

void quick_sort(int l, int r) {
  if (l >= r) return;
  int pivot = a[(l + r) / 2];
  int i = l, j = r;
  while (i <= j) {
    while (a[i] > pivot) i++;
    while (a[j] < pivot) j--;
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