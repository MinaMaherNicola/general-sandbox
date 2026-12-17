// #ifndef is the opposiote of #ifdef
// #ifndef checks if the macro is not defined.

#include <stdio.h>
#define HI

int main(void)
{
#ifndef HELLO
  printf("This will get compiled because HELLO is an undefined macro.\n");
#endif
}