#include <stdio.h>

int main() {
  int a, b, c, max, min;
  scanf("%d %d %d", &a, &b, &c);
  if (a == b || a == c || b == c) printf("Khong co so trung gian");
  else {
    max = a > b ? a : b;
    if (c > max) max = c;
    min = a < b ? a : b;
    if (c < min) min = c;
    printf("So trung gian la: %d", a + b + c - max - min);
  }
  return 0;
}