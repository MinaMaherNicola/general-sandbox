#include <stdio.h>
#include <stdlib.h>

int main(void)
{
  int *p = malloc(sizeof *p); // allocates memory for a single integer
  // the pointer p points at the beginning of the allocated memory block.

  if (p == NULL) // heap allocation sometimes fail, it is good practice to check the malloc return
  {
    printf("Allocation failed\n");
    return -1;
  }

  *p = 123;
  printf("The value is %d\n", *p);
  printf("The size of an int %ldB\n", sizeof(int));
  printf("The size of an int pointer %ldB\n", sizeof(p));

  free(p); // heap memory allocation must be freed manually or we will face a memory leak
  // a memory leak is where we allocate memory in the heap and never free it after we're done using it
}