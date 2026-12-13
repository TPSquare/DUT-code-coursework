#include <stdio.h>
#include <string.h>

void handle(int x, char s[]) {
  printf("%s\n", s);
  if (x > 0) handle(--x, s);
}

int main() {
  char star[100];
  memset(star, '*', 100);
  star[100] = '\0';
  handle(99, star);
  return 0;
}