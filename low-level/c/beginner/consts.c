#include <stdio.h>

int main(void)
{
  int x = 0;
  x = 1;
  printf("x = %d\n", x);

  const int y = 0;
  y = 1; // error
}