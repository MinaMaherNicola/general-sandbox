// you can use realloc to reallocate the memory allocated by calloc and malloc
#include <stdio.h>
#include <stdlib.h>

bool isAllocated(int *pointer)
{
  if (pointer == NULL)
  {
    printf("Memory allocation failed, exiting...\n");
    return false;
  }
  return true;
}
int main(void)
{
  int *numbers = calloc(5, sizeof *numbers);
  if (!isAllocated(numbers))
  {
    return -1;
  }

  // now let's say that you needed 10 int places and not one
  int *tmp = realloc(numbers, 10 * sizeof *numbers);
  if (!isAllocated(tmp))
  {
    free(numbers);
    return -1;
  }

  numbers = tmp;

  for (int i = 0; i < 10; i++)
  {
    printf("%d ", numbers[i]);
  }
  printf("\n");

  free(numbers);
}