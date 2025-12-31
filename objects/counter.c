#include <stdio.h>
static unsigned int counter;

void increment(void) { counter++; }

unsigned int retrieve() { return counter; }

int main(void) {
  for (int i = 0; i < 5; i++) {
    increment();
    printf("%d\n", retrieve());
  }
  return 0;
}
