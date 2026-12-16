#include <stdio.h>
#include <stdlib.h>
#define br printf("\n")
#define brbr printf("\n\n")

int n, a[20], b[20];
char digits[] = "0123456789ABCDEF";

void swap_int(int* a, int* b);
void swap_char(char* a, char* b);
void sao_chep_mang(int b[]);

void nhap_mang();
int nhap_co_so();
void xuat_mang(int a[]);
void xuat_mang_vua_nhap();

int so_ngto(int x);
void tong_ngto();

void tong_so_am();

char* doi_co_so(int x, int coso);
void doi_co_so_so_ngto();
void doi_co_so_so_am();

void sap_xep_chon_tang_dan();
void sap_xep_chon_giam_dan();

void quick_sort_tang_dan(int a[], int left, int right);
void quick_sort_giam_dan(int a[], int left, int right);

int compare_tang_dan(const void* a, const void* b);
int compare_giam_dan(const void* a, const void* b);

int main() {
  nhap_mang();
  xuat_mang_vua_nhap();
  brbr;
  tong_ngto();
  doi_co_so_so_ngto();
  br;
  tong_so_am();
  doi_co_so_so_am();
  br;
  sap_xep_chon_tang_dan();
  br;
  sap_xep_chon_giam_dan();
  br;
  sao_chep_mang(b);
  quick_sort_tang_dan(b, 0, n - 1);
  printf(">>> Quick sort tang dan (tu viet):\n\t");
  xuat_mang(b);
  br;
  sao_chep_mang(b);
  qsort(b, n, sizeof(int), compare_tang_dan);
  printf(">>> Quick sort tang dan (co san):\n\t");
  xuat_mang(b);
  br;
  sao_chep_mang(b);
  quick_sort_giam_dan(b, 0, n - 1);
  printf(">>> Quick sort giam dan (tu viet):\n\t");
  xuat_mang(b);
  br;
  sao_chep_mang(b);
  qsort(b, n, sizeof(int), compare_giam_dan);
  printf(">>> Quick sort giam dan (co san):\n\t");
  xuat_mang(b);
  return 0;
}

void swap_int(int* a, int* b) {
  int tmp = *a;
  *a = *b;
  *b = tmp;
}

void swap_char(char* a, char* b) {
  char tmp = *a;
  *a = *b;
  *b = tmp;
}

void sao_chep_mang(int b[]) {
  int i;
  for (i = 0; i < n; i++) b[i] = a[i];
}

void nhap_mang() {
  printf(">>> Nhap so luong phan tu cua mang (5 < n < 15): ");
  while (1) {
    scanf("%d", &n);
    if (n > 5 && n < 15) break;
    printf(">>> Gia tri khong thoa man, hay nhap lai (5 < n < 15): ");
  }
  printf(">>> Nhap cac phan tu cua mang:\n\t");
  int i;
  for (i = 0; i < n; i++) scanf("%d", &a[i]);
}

int nhap_co_so() {
  int res;
  while (1) {
    scanf("%d", &res);
    if (res >= 2 && res <= 16) return res;
    printf(">>> Gia tri khong thoa man, hay nhap lai (2 -> 16): ");
  }
}

void xuat_mang(int a[]) {
  int i;
  for (i = 0; i < n; i++) printf("%d ", a[i]);
}

void xuat_mang_vua_nhap() {
  printf(">>> Danh sach %d phan tu vua nhap:\n\t", n);
  xuat_mang(a);
}

int so_ngto(int x) {
  if (x < 2) return 0;
  if (x == 2) return 1;
  if (x % 2 == 0) return 0;
  int i;
  for (i = 3; i * i <= x; i++)
    if (x % i == 0) return 0;
  return 1;
}

void tong_ngto() {
  int res = 0, i;
  for (i = 0; i < n; i++)
    if (so_ngto(a[i])) res += a[i];
  printf(">>> Tong cac so nguyen to trong mang la: %d\n", res);
}

void tong_so_am() {
  int res = 0, i;
  for (i = 0; i < n; i++)
    if (a[i] < 0) res += a[i];
  printf(">>> Tong cac so am trong mang la: %d\n", res);
}

char* doi_co_so(int x, int coso) {
  if (x == 0) return "0";
  static char res[99];
  int indexes[99];
  int len = 0, i;
  int so_am = x < 0;
  if (so_am) x = -x;
  while (x > 0) {
    indexes[len++] = x % coso;
    x /= coso;
  }
  if (so_am) {
    indexes[len++] = 0;
    for (i = 0; i < len; i++) indexes[i] = coso - 1 - indexes[i];
    for (i = 0; i < len; i++) {
      if (++indexes[i] < coso) break;
      indexes[i] %= coso;
    }
    if (i == len) indexes[len++] = 1;
  }
  for (i = 0; i < len; i++) res[i] = digits[indexes[len - i - 1]];
  res[len] = '\0';
  return res;
}

void doi_co_so_so_ngto() {
  printf(">>> Nhap co so de doi so nguyen to (2 -> 16): ");
  int coso = nhap_co_so();
  int i;
  printf(">>> Doi cac so nguyen to tu he 10 sang he %d:\n", coso);
  for (i = 0; i < n; i++)
    if (so_ngto(a[i])) printf("\t%d  ->  %s\n", a[i], doi_co_so(a[i], coso));
}

void doi_co_so_so_am() {
  printf(">>> Nhap co so de doi so am (2 -> 16): ");
  int coso = nhap_co_so();
  int i;
  printf(">>> Doi cac so am tu he 10 sang he %d:\n", coso);
  for (i = 0; i < n; i++)
    if (a[i] < 0) printf("\t%d  ->  %s\n", a[i], doi_co_so(a[i], coso));
}

void sap_xep_chon_tang_dan() {
  int a[20];
  sao_chep_mang(a);
  int i, j, _min;
  for (i = 0; i < n; i++) {
    _min = i;
    for (j = i + 1; j < n; j++)
      if (a[j] < a[_min]) _min = j;
    swap_int(&a[i], &a[_min]);
  }
  printf(">>> Sap xep chon tang dan:\n\t");
  xuat_mang(a);
}

void sap_xep_chon_giam_dan() {
  int a[20];
  sao_chep_mang(a);
  int i, j, _max;
  for (i = 0; i < n; i++) {
    _max = i;
    for (j = i + 1; j < n; j++)
      if (a[j] > a[_max]) _max = j;
    swap_int(&a[i], &a[_max]);
  }
  printf(">>> Sap xep chon giam dan:\n\t");
  xuat_mang(a);
}

void quick_sort_tang_dan(int a[], int left, int right) {
  if (left >= right) return;
  int i = left, j = right;
  int pivot = a[(left + right) / 2];
  while (i <= j) {
    while (a[i] < pivot) ++i;
    while (a[j] > pivot) --j;
    if (i <= j) {
      swap_int(&a[i], &a[j]);
      ++i;
      --j;
    }
  }
  quick_sort_tang_dan(a, left, j);
  quick_sort_tang_dan(a, i, right);
}

void quick_sort_giam_dan(int a[], int left, int right) {
  if (left >= right) return;
  int i = left, j = right;
  int pivot = a[(left + right) / 2];
  while (i <= j) {
    while (a[i] > pivot) ++i;
    while (a[j] < pivot) --j;
    if (i <= j) {
      swap_int(&a[i], &a[j]);
      ++i;
      --j;
    }
  }
  quick_sort_giam_dan(a, left, j);
  quick_sort_giam_dan(a, i, right);
}

int compare_tang_dan(const void* a, const void* b) {
  return *(const int*)a - *(const int*)b;
}

int compare_giam_dan(const void* a, const void* b) {
  return *(const int*)b - *(const int*)a;
}