#include <stdio.h>
#include <string.h>

void reverse(char s[]);
void swap_char(char* a, char* b);

char a[10004], b[10004], res[10004];
int main() {
  gets(a);
  gets(b);
  reverse(a);
  reverse(b);
  int lenA = strlen(a), lenB = strlen(b);
  while (lenA < lenB) {
    a[lenA++] = '0';
    a[lenA] = '\0';
  }
  while (lenB < lenA) {
    b[lenB++] = '0';
    b[lenB] = '\0';
  }
  int i, mem = 0, t, len = lenA;
  for (i = 0; i < len; i++) {
    t = a[i] + b[i] - 96 + mem;
    mem = t / 10;
    res[i] = '0' + t % 10;
  }
  if (mem) res[len++] = mem + 48;
  res[len] = '\0';
  reverse(res);
  printf("%s", res);
  return 0;
}

void reverse(char s[]) {
  int n = strlen(s), i;
  for (i = 0; i < n / 2; i++) swap_char(&s[i], &s[n - i - 1]);
}

void swap_char(char* a, char* b) {
  char tmp = *a;
  *a = *b;
  *b = tmp;
}