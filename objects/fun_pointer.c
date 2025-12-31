#include <stdio.h>
typedef int (*calcp)(int, int);
int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }
int mul(int a, int b) { return a * b; }
int div(int a, int b) { return a / b; }

int main() {
  calcp ops[4] = {add, sub, mul, div};
  int op;
  printf("Enter an operation to perform:\n1: Add\n2: Sub\n3: Mul\n4: Div\n");
  if (1 != scanf("%d", &op)) {
    printf("Error reading input\n");
    return 1;
  }
  if (op < 1 || op > 4) {
    printf("Invalid Operation\n");
    return 1;
  }
  int a, b;
  printf("Enter two numbers: ");
  if (2 != scanf("%d%d", &a, &b)) {
    printf("Error reading input\n");
    return 1;
  }
  printf("\nThe result is: %d\n", ops[op - 1](a, b));
  return 0;
}
