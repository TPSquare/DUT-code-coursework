#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define list_len 100

struct Birthday {
  int day, month, year;
};

struct Score {
  double math, physic, chemistry, average;
};

struct Student {
  char fullname[255];
  struct Birthday birthday;
  struct Score score;
};

int compare(const void* a, const void* b) {
  const struct Student* x = (const struct Student*)a;
  const struct Student* y = (const struct Student*)b;
  double sx = x->score.average;
  double sy = y->score.average;
  if (sx > sy) return 1;
  if (sx < sy) return -1;
  return 0;
}

char* ranking(double score) {
  if (score >= 9.0) return "Xuất sắc";
  if (score >= 8.0) return "Giỏi";
  if (score >= 6.5) return "Khá";
  if (score >= 4.0) return "Trung bình";
  return "Yếu";
}

struct Student students[list_len];
struct Birthday birth;
int n = 0, i, name_len, max_name_len = 0;
int main() {
  freopen("./bai1.in", "r", stdin);
  freopen("./bai1.ans", "w", stdout);
  while (n < list_len && scanf(" %254[^0-9\n]", students[n].fullname) == 1) {
    name_len = strlen(students[n].fullname);
    while (name_len > 0 && students[n].fullname[name_len - 1] == ' ')
      students[n].fullname[--name_len] = '\0';
    if (name_len > max_name_len) max_name_len = name_len;
    scanf("%d/%d/%d %lf %lf %lf", &students[n].birthday.day,
          &students[n].birthday.month, &students[n].birthday.year,
          &students[n].score.math, &students[n].score.physic,
          &students[n].score.chemistry);
    students[n].score.average =
        (students[n].score.math + students[n].score.physic +
         students[n].score.chemistry) /
        3;
    n++;
  }
  qsort(students, n, sizeof(students[0]), compare);
  for (i = 0; i < n; i++) {
    birth = students[i].birthday;
    printf("%-*s   %02d/%02d/%d   %2.1lf   %s\n", max_name_len,
           students[i].fullname, birth.day, birth.month, birth.year,
           students[i].score.average, ranking(students[i].score.average));
  }
  return 0;
}