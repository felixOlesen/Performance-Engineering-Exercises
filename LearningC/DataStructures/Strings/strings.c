#include <stdio.h>
#include <string.h>

int my_strlen(char *s) {
  int count = 0;

  while (s[count] != '\0')
    count++;

  return count;
}

int main(void) {

  char *s = "Hello, world!";
  
  printf("%s\n", s);

  char c[9] = "Testing!";

  for (int i = 0; i < 8; i++) {
    printf("%c", c[i]);
  }
  printf("\n");

  char *b = "Testing string length.";
  printf("Strlen: %zu\n", strlen(b));
  printf("My Strlen: %d\n", my_strlen(b));

  // Strcopy
  
  char d[] = "Strcopy test";
  char e[100];

  strcpy(e, d);

  e[0] = 'z';

  printf("%s\n", d);
  printf("%s\n", e);


  return 0;
}
