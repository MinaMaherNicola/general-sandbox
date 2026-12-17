#include <stdio.h>
// we can use def to define macros
#define MAX 100
#define SQUARE(X) ((X) * (X))

int main(void)
{
  printf("Symbolic identifier MAX is: %d\n", MAX);
  printf("SQUARE(5) = %d\n", SQUARE(5));
// when we no longer need a macro or we want to redefine a macro we can use the #undef
#undef MAX
  printf("MAX is no longer defined.\n");
// We can redefine an undefined macro
#define MAX 150
  printf("Symbolic identifier MAX is: %d\n", MAX);
}