#include <stdio.h>

int main(void)
{
  // To make a pointer variable read-only we put the const qualifier after the type name
  int a = 123;
  int *const p = &a;
  printf("Pointer p value is %d\n", *p);

  int b = 321;
  p = &b;   // error, you tried to change the address
  *p = 200; // not an error, you changed the value living in the address of the variable a
  printf("Pointer p value is %d\n", *p);

  // To make the pointed-to object a read-only object, we place the const qualifier before the pointer type
  int c = 2030;
  const int *p2 = &c;

  printf("Pointer p2 value is %d\n", *p2);

  *p2 = 1020; // error, you tried to change the value of the pointed-object
  p2 = &b;    // not an error, you changed the address of the pointer, not the pointed-to object
  printf("Pointer p2 value is %d\n", *p2);

  // To make the pointer & the pointed-to object read-only, we place the const qualifier before and after the pointer type
  int d = 9000;
  const int *const p3 = &d;

  *p3 = 200; // error, you tried changing the value of the pointed-to variable
  p3 = &b;   // error, you tried changing the address

  printf("Pointer p3 value is %d\n", *p3);
}