#include <stdio.h>

int main() {
  int n, x, res = 0;
  scanf("%d", &n);
  while (n--) {
    scanf("%d", &x);
    if (x <= 100) ++res;
  }
  printf("%d", res);
  return 0;
}