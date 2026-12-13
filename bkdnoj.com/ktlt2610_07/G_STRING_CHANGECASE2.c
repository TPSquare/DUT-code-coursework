#include <stdio.h>
#include <string.h>

int main() {
  char s[104];
  gets(s);
  int n = strlen(s);
  int i;
  for (i = 0; i < n; i++)
    if (s[i] >= 'a' && s[i] <= 'z') s[i] -= 32;
    else if (s[i] >= 'A' && s[i] <= 'Z') s[i] += 32;
  printf("%s", s);
  return 0;
}