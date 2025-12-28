#include <stdio.h>
#include <stdlib.h>
int main(void) {
  // never pass user supplied input as the first argument to printf
  if (printf("Hello, World\n") < 0) {
    return EXIT_FAILURE;
  }
  return EXIT_SUCCESS;
}
