#include <math.h>
#include <stdio.h>

int main() {
  int n, i, j, m = -INFINITY, x;
  printf("Nhap kich thuoc ma tran (n x n): n = ");
  scanf("%d", &n);
  printf("Nhap ma tran:\n");
  for (i = 0; i < n; i++)
    for (j = 0; j < n; j++) {
      scanf("%d", &x);
      if (x > m) m = x;
    }
  printf("Phan tu lon nhat la: %d", m);
  return 0;
}