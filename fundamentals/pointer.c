#include <stdio.h>

void doubleIt(int *n) { *n *= 2; }

void swap(int *a, int *b) {
  int tmp = *a;
  *a = *b;
  *b = tmp;
}

void main(void) {
  int x = 42;
  int *p = &x;
  printf("%d/n", *p);

  *p = 99;
  printf("%d\n", x);
  doubleIt(&x);

  int *y = NULL;
  if (y != NULL) {
    printf("%d\n", *y);
  }

}

/* in main: swap(&x, &y)*/