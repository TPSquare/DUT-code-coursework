#include <stdio.h>
#define size 100

int doixung(int a[][size], int n) {
  int i, j;
  for (j = 0; j < n; j++)
    for (i = 0; i < n; i++) {
      if (i == j) break;
      if (a[i][j] != a[j][i]) return 0;
    }
  return 1;
}

int main() {
  int m, n, a[size][size], i, j;
  printf("Nhap m va n: ");
  scanf("%d %d", &m, &n);
  if (m != n) printf("Ma tran doi xung phai la mot ma tran vuong");
  else if (m >= size || n >= size)
    printf("Kich thuoc toi da la: %d x %d", size, size);
  else {
    printf("Nhap ma tran:\n");
    for (i = 0; i < n; i++)
      for (j = 0; j < n; j++) scanf("%d", &a[i][j]);
    printf("%s", doixung(a, n) ? "Day la ma tran doi xung"
                               : "Day KHONG phai la ma tran doi xung");
  }
}