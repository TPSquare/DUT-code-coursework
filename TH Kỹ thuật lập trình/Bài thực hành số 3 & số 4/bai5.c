#include <math.h>
#include <stdio.h>
#define len 100

int main() {
  double a[len][len * 2], t;
  int n, i, j, k;
  printf("Nhap kich thuoc ma tran vuong cap n: ");
  scanf("%d", &n);
  printf("Nhap cac phan tu cua ma tran:\n");
  for (i = 0; i < n; i++)
    for (j = 0; j < n; j++) {
      scanf("%lf", &a[i][j]);
      a[i][j + n] = i == j;
    }
  for (k = 0; k < n; k++) {
    if (a[k][k] == 0)
      for (i = k + 1; i < n; i++)
        if (a[i][k] != 0) {
          for (j = 0; j < n * 2; j++) a[k][j] += a[i][j];
          break;
        }
    if (a[k][k] == 0) {
      printf("Khong co ma tran nghich dao!");
      return 0;
    }
    t = a[k][k];
    for (j = 0; j < n * 2; j++) a[k][j] /= t;
    for (i = 0; i < n; i++) {
      if (i == k || a[i][k] == 0) continue;
      t = -a[i][k];
      for (j = 0; j < n * 2; j++) a[i][j] += t * a[k][j];
    }
  }
  printf("Ma tran nghich dao:\n");
  for (i = 0; i < n; i++) {
    for (j = n; j < n * 2; j++) printf("%g ", fabs(a[i][j]) == 0 ? 0 : a[i][j]);
    printf("\n");
  }
  return 0;
}