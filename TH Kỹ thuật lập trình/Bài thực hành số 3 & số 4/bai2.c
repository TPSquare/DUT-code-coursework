#include <stdio.h>
#include <string.h>

int doixung(char s[]) {
  int n = strlen(s), i;
  for (i = 0; i <= n / 2; i++)
    if (s[i] != s[n - i - 1]) return 0;
  return 1;
}

int main() {
  char s[9999];
  gets(s);
  printf("%s", doixung(s) ? "Day la chuoi doi xung"
                          : "Day KHONG phai la chuoi doi xung");
  return 0;
}