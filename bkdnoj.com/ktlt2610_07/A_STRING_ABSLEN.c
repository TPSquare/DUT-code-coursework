#include <math.h>
#include <stdio.h>
#include <string.h>

char a[9999], b[9999];
int main() {
  gets(a);
  gets(b);
  printf("%d", abs(strlen(a) - strlen(b)));
}