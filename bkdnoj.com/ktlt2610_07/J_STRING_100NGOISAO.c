#include <stdio.h>
#include <string.h>

int main() {
  char s[104];
  memset(s, '*', 100);
  s[100] = '\0';
  printf("%s", s);
  return 0;
}