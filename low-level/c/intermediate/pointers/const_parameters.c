#include <stdio.h>

// You can use constant parameters to make sure that the function doesn't change the value of the passed argument
int add(const int a, const int b)
{
  a = 10; // error
  b = 10; // error
  return a + b;
}

int main(void)
{
  int a = 1, b = 2;
  printf("%d + %d = %d\n", a, b, add(a, b));
}