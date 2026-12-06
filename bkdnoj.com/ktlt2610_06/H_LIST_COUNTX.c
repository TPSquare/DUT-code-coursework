#include <stdio.h>

int main() {
  int n, x, y, res = 0;
  scanf("%d %d", &n, &x);
  while (n--) {
    scanf("%d", &y);
    if (y == x) ++res;
  }
  printf("%d", res);
  return 0;
}