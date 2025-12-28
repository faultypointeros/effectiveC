#include <stdio.h>
#include <stdlib.h>
void swap(int *a, int *b);

int main(void) {
  int a = 17;
  int b = 20;

  swap(&a, &b);
  printf("main: a = %d, b = %d\n", a, b);
  return EXIT_SUCCESS;
}

void swap(int *a, int *b) {
  *a ^= *b;
  *b ^= *a;
  *a ^= *b;
  printf("swap: a = %d, b = %d\n", *a, *b);
}
