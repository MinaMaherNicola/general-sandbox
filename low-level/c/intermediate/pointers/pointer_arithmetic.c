#include <stdio.h>

int main(void)
{
  int arr[5] = {10, 20, 30, 40, 50};

  int *p = arr;

  printf("The pointed to value is: %d\n", *p);

  printPointerAddress(p, arr, 0);

  p++;
  printf("The pointed to value is: %d\n", *p);
  printPointerAddress(p, arr, 1);
}

void printPointerAddress(int *p, int arr[], int i)
{
  printf("------------------------------------------------------\n");
  printf("Address stored in p (points to): %p\n", p);
  printf("Address of arr[0]:               %p\n", &arr[i]);
  printf("Address of p itself:             %p\n", &p);
  printf("------------------------------------------------------\n");
}