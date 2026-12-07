#include <stdio.h>

void my_function(void);

int main(void)
{
  printf("Function declaration.\n");
  my_function();
}

void my_function(void)
{
  printf("Function definition.\n");
}