#include <stdio.h>

void change_int_value(int *x)
{
  *x = 5;
  printf("Value of x in function = %d\n", *x);
}

int main(void)
{
  int x = 10;
  printf("Value of x in main before function call = %d\n", x);
  change_int_value(&x);
  printf("Value of x in main after function call = %d\n", x);
}