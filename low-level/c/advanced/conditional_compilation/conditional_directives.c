// we can compile some parts of the source code and exlclude others.
// We do so by utilizing a few conditional directives.

#include <stdio.h>
#define FLAG 10

int main(void)
{
#if FLAG < 10
  printf("This portion of the could will not get compiled.\n");
#endif
  printf("This will get compiled.\n");
}