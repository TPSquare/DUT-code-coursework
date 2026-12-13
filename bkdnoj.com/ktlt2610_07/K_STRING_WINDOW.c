#include <stdio.h>

void handle(int x) {
  printf("||..||");
  if (x > 0) handle(--x);
}

int main() {
  handle(99);
  return 0;
}