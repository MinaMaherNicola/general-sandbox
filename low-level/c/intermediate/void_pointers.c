/* Void Pointers
 *  Pointers point only to sepcific types. A pointer of type int will only point to int types.
 *  But a pointer of type void* can point to any type, and any other pointer is implicitly convertible to type void.
 */
#include <stdio.h>

int main(void)
{
  int x = 123;
  int *ip = &x;
  void *vp = ip; // void pointer gets value of an integer pointer;

  printf("Value inside of the void pointer: %d\n", *(int *)vp);

  void *nullPointer = NULL;
  printf("Address of the pointer: %p\n", nullPointer);
}