#include <stdio.h>
#include <string.h>

void handle(int x, char s[]) {
  printf("%s\n", s);
  if (x > 0) handle(--x, s);
}

int main() {
  char star[100], empty[100];
  memset(star, '*', 100);
  star[100] = '\0';
  memset(empty, ' ', 100);
  empty[0] = '*';
  empty[99] = '*';
  printf("%s\n", star);
  handle(97, empty);
  printf("%s\n", star);
  return 0;
}