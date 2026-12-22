#include <stdio.h>

void double_array(int *a, int len) {
  for (int i = 0; i < len; i++) {
    a[i] *= 2;
  }
}

int main(void) {
  int i;
  float f[4];

  f[0] = 2.1111111;
  f[1] = 3.1111111;
  f[2] = 4.1111111;
  f[3] = 5.1111111;

  for(i=0; i<4; i++) {
    printf("Float %d: %f\n", i, f[i]);
  }

  printf("Array size: %zu\n", sizeof f);
  printf("Float Size: %zu\n", sizeof(float));
  printf("Array Length: %zu\n", sizeof f / sizeof(float));
  int x[6] = {1, [3]=4};
  for(i=0; i<6; i++) {
    printf("Int %d: %d\n", i, x[i]);
  }

  // Multi-dimensional arrays

  int row, col;

  int a[2][5] = {
    {0,1,2,3,4},
    {5,6,7,8,9}
  };

  for (row = 0; row < 2; row++) {
    for (col = 0; col < 5; col ++) {
      printf("(%d,%d) = %d\n", row, col, a[row][col]);
    }
  }

  // Pointers and arrays

  int l[5] = {11, 22, 33, 44, 55};
  int *lp;
  int *zp;

  lp = l;
  zp = &l[0];

  printf("lp: %d\n", *lp);
  printf("zp: %d\n", *zp);

  double_array(l, 5);

  for (i = 0; i < 5; i++) {
    printf("%d\n", l[i]);
  }

  return 0;
}
