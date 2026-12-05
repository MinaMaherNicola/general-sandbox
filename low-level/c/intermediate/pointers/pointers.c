#include <stdio.h>

int main(void)
{
  int *intPointer;
  int realInt = 5;

  // & means memory-of()
  intPointer = &realInt;

  // To access the value the p points to, we prepend the pointer name with the * symbol.
  // This * symbol is called "dereference operator"
  printf("The value of realInt before changing: %d\n", realInt);
  *intPointer = 20;
  printf("The value of realInt after changing: %d\n", realInt);
}