#include "render.h"
#include <stdio.h>

int main(void) {

  int result = healthcheck();
  printf("Healthcheck: %d\n", result);

  print_center_pixel();

  return 0;
}
