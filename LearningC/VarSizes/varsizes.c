#include <stdio.h>


int main() {

  char z = 'l';
  printf("Size of 1 int: %zu\n", sizeof 1);
  printf("Size of p char: %zu\n", sizeof "p");
  printf("Size of l char: %zu\n", sizeof "l");
  printf("Size of 88 int: %zu\n", sizeof 88);
  printf("Size of 3.14 float: %zu\n", sizeof 3.14);
  printf("Size of 88.01 float: %zu\n", sizeof 88.01);


  printf("Size of float type: %zu\n", sizeof(float));
  printf("Size of bool type: %zu\n", sizeof(bool));
  printf("Size of int type: %zu\n", sizeof(int));
  printf("Size of char type: %zu\n", sizeof(char));
  printf("Size of size_t type: %zu\n", sizeof(size_t));
  return 0;
}
