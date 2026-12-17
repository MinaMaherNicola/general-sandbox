#include <stdio.h>

int main(void)
{
  printf("The current source code line is: %d\n", __LINE__);
  printf("The current source code file is: %s\n", __FILE__);
  printf("The current source code function is: %s\n", __func__);
}