#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define list_len 100

struct Student {
  char fullname[255];
  double scores[3];
  double average;
};

int compare(const void* a, const void* b) {
  const struct Student* x = (const struct Student*)a;
  const struct Student* y = (const struct Student*)b;
  double x_average = x->average;
  double y_average = y->average;
  if (x_average > y_average) return -1;
  if (x_average < y_average) return 1;
  return 0;
}

struct Student students[list_len];
int n = 0, i, j, name_len, max_name_len = 0, missDS = 0;
int main() {
  freopen("./bai2.in", "r", stdin);
  freopen("./bai2.ans", "w", stdout);
  while (n < list_len && scanf(" %254[^0-9\n]", students[n].fullname) == 1) {
    name_len = strlen(students[n].fullname);
    while (name_len > 0 && students[n].fullname[name_len - 1] == ' ')
      students[n].fullname[--name_len] = '\0';
    if (name_len > max_name_len) max_name_len = name_len;
    students[n].average = 0;
    for (i = 0; i < 3; i++) {
      scanf("%lf", &students[n].scores[i]);
      students[n].average += students[n].scores[i];
    }
    students[n].average /= 3;
    if (students[n].scores[0] < 4.0) ++missDS;
    n++;
  }
  qsort(students, n, sizeof(students[0]), compare);
  printf(">>> Bang diem theo thu tu giam dan cua diem trung binh:\n");
  for (i = 0; i < n; i++) {
    printf("\t%-*s   ", max_name_len, students[i].fullname);
    for (j = 0; j < 3; j++) printf("%4.1lf   ", students[i].scores[j]);
    printf("%2.1lf\n", students[i].average);
  }
  printf("\n>>> So sinh vien thieu diem mon Cau truc du lieu: %d\n", missDS);
  printf("\n>>> Danh sach thi lai mon PASCAL:\n");
  for (i = 0; i < n; i++)
    if (students[i].scores[1] < 4.0) printf("\t%s\n", students[i].fullname);
  return 0;
}