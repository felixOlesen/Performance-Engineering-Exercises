#include <stdio.h>

void increment(int *p) {
  *p += 1;
}


int main(void) {
  int i = 10;

  increment(&i);
  printf("The value of i is %d\n", i);
  printf("And its address is %p\n", (void *)&i);

  int x;
  int *p;

  p = &x;

  x = 10;

  *p += 20;

  printf("x var: %d\n", x);
  printf("p var dereferences: %d\n", *p);
  printf("size of *p: %zu\n", sizeof *p);
}
