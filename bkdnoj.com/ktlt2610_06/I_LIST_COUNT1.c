#include <stdio.h>

int main() {
  int n, x, sl_am = 0, sl_duong = 0;
  scanf("%d", &n);
  while (n--) {
    scanf("%d", &x);
    if (x < 0) ++sl_am;
    if (x > 0) ++sl_duong;
  }
  printf("%d %d", sl_am, sl_duong);
  return 0;
}