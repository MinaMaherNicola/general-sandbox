#include <stdio.h>

int main(void)
{
  char *strs[] = {"Mina", "Maher", "Nicola"};
  int nmbs[5] = {10, 20, 30, 40, 50};
  int *numsPointers[] = {&nmbs[0], &nmbs[1], &nmbs[2], &nmbs[3], &nmbs[4]};

  size_t numLen = sizeof(numsPointers) / sizeof(numsPointers[0]);
  size_t strLen = sizeof(strs) / sizeof(strs[0]);

  for (int i = 0; i < strLen; i++)
  {
    printf("%s ", strs[i]);
  }
  printf("\n");

  for (int j = 0; j < numLen; j++)
  {
    printf("%d ", *numsPointers[j]);
  }
  printf("\n");
}