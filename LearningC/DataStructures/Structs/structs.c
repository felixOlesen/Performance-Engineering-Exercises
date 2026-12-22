#include <stdio.h>

struct car {
  char *name;
  float price;
  int speed;
};

void set_price(struct car *c, float new_price) {

  // Or (*c).price = new_price;
  c->price = new_price;
}



int main(void) {

  struct car saturn;
  saturn.name = "Saturn SL/2";
  saturn.price = 15999.99;
  saturn.speed = 175;

  printf("Name:              %s\n", saturn.name);
  printf("Price (HKD):       %f\n", saturn.price);
  printf("Top Speed (km/h):  %d\n", saturn.speed);

  struct car sorento = {.name="Kia Sorento", .price=20000.00, .speed=200};
  printf("Name:              %s\n", sorento.name);
  printf("Price (HKD):       %f\n", sorento.price);
  printf("Top Speed (km/h):  %d\n", sorento.speed);

  set_price(&sorento, 6000.00);

  printf("New Price (HKD):   %f\n", sorento.price);

  struct car saturn_new = saturn; // Shallow Copy
  // Deep copy doesn't exist in C by default.
  return 0;
}
