// the #ifdef directive checks if a macro name is defined.
// We use the #ifdef directive to conditionally compile parts of the source code
// by checking if some macro was previously defined.

#include <stdio.h>
#define MY_MACRO

int main(void)
{
#ifdef MY_MACRO
  printf("This will get copmiled becasue MY_MACRO is defined.\n");
#endif

#ifdef HELLO
  printf("This will not get compiled because HELLO is not a defined macro.\n");
#endif
}
