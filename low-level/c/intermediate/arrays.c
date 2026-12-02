#include <stdio.h>

int main(void)
{
  int intarr[5] = {10, 20, 30, 40, 50};
  printf("Array size in bytes: %zuB\n", sizeof(intarr));
  size_t totalElements = sizeof(intarr) / sizeof(int);
  printf("Total elements in the array: %zu\n", totalElements);

  char chararr[] = "Hello"; // in memory it is saved like this: H|e|l|l|o|\0
  printf("%s\n", chararr);
  printf("%c\n", chararr[5]);

  // multi-dimensional array
  int matrix[2][3] = {{1, 2, 3},
                      {4, 5, 6}};
  for (int i = 0; i < 2; i++)
  {
    for (int j = 0; j < 3; j++)
    {
      printf("%d ", matrix[i][j]);
    }
    printf("\n");
  }
}