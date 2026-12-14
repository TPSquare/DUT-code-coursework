#include <stdio.h>

int len = 100;

void enter_matrix(int* m, int* n, int a[][len], int idx) {
  printf("Nhap kich thuoc cua ma tran thu %d:\n\tm = ", idx);
  scanf("%d", m);
  printf("\tn = ");
  scanf("%d", n);
  printf("Nhap ma tran:\n");
  int i, j;
  for (i = 0; i < *m; i++)
    for (j = 0; j < *n; j++) scanf("%d", &a[i][j]);
}

int main() {
  int ma, na, mb, nb, a[len][len], b[len][len], i, j, k;
  long long res[len][len];
  enter_matrix(&ma, &na, a, 1);
  enter_matrix(&mb, &nb, b, 2);
  if (na != mb)
    printf("So cot cua ma tran thu 1 phai bang so hang cua ma tran thu 2");
  else {
    for (i = 0; i < ma; i++)
      for (j = 0; j < nb; j++) {
        res[i][j] = 0;
        for (k = 0; k < na; k++) res[i][j] += a[i][k] * b[k][j];
      }
  }
  printf("Ket qua cua phep nhan 2 ma tran:\n");
  for (i = 0; i < ma; i++) {
    for (j = 0; j < nb; j++) printf("%lld ", res[i][j]);
    printf("\n");
  }
  return 0;
}