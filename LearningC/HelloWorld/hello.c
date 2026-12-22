#include <stdio.h>
#include <stdlib.h>

int main(void) {
  
  int i = 2;
  float f = 3.14;
  char *s = "Hello, world!";

  bool b = true;
  printf("bool = %d\n", b);
  printf("%s i = %d and f = %f!\n", s, i, f);
  
  int x = 4;
  int y = 0;

  y += x > 3 ? 16 : 200;
  y += ++x;
  printf("ternary = %d\n", y);
  int z;
  for (z = 0; z < 3; z++)
      printf("%s i = %d and f = %f!\n", s, i, f);

  int p;
  for (z = 0, p = 5; z < 10; ++z, p++)
    printf("%d, %d\n", z, p);

  i = 10;

  do {
    printf("do-while\n");
    i++;
  } while (i < 10);


  // do {
  //   r = rand() % 100;
  //   printf("%d\n", r);
  // } while (r != 37);
  //

  int goat_count = 2;

  switch (goat_count) {
    case 0:
      printf("You have no goats. \n");
      break;
    case 1: 
      printf("You have one goat. \n");
      break;
    case 2: 
      printf("You have two goats. \n");
      [[fallthrough]];
    default: 
      printf("You have a copious amount of goats! \n");
      break;
  }

  return 0;
}
