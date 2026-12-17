// calloc function allocates space on the heap but sets all the bytes to zero
// (clean allocation)
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
  // allocating 5 ints on the heap and setting them to 0
  int *p = calloc(5, sizeof *p);
  if (p == NULL)
  {
    printf("Memory allocation failed, exiting...\n");
    return -1;
  }
  for (int i = 0; i < 5; i++)
  {
    printf("%d ", *p); // will print all zeros because calloc sets the bytes to zeros
  }
  printf("\n");
  free(p);
}