#include <stdio.h>

void myFunction()
{
  printf("Hello from myFunction()\n");
}

void printString(char *string)
{
  printf("%s\n", string);
}

int main(void)
{
  // if we want to declare a function pointer to this function
  void (*fp)();

  fp = myFunction;
  fp();

  void (*sp)(char *);
  sp = printString;
  sp("Hello, world!");
}