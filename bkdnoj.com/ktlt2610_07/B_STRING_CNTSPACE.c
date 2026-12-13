#include <stdio.h>
#include <string.h>

char s[1000004];
int main() {
  gets(s);
  int n = strlen(s), i, res = 0;
  for (i = 0; i < n; i++)
    if (s[i] == 'a' || s[i] == 'A') ++res;
  printf("%d", res);
  return 0;
}