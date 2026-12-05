#include <stdio.h>

int main(void)
{
  int arr[5] = {10, 20, 30, 40, 50};
  int *arrPointer = arr;

  printf("The first element of the array is %d\n", *arrPointer);

  size_t s = sizeof(arr) / sizeof(arr[0]);
  for (int i = 0; i < s; i++)
  {
    printf("%d ", arrPointer[i]);
  }
  printf("\n");
}