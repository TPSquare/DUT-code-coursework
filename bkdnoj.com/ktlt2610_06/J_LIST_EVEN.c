#include <stdio.h>

int a[1000004];
int main() {
  int n, i;
  scanf("%d", &n);
  for (i = 0; i < n; i++) scanf("%d", &a[i]);
  for (i = 0; i < n; i++)
    if (a[i] % 2 == 0) printf("%d ", a[i]);
  return 0;
}