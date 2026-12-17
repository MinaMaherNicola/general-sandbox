#include <stdio.h>
#include <stdlib.h>

typedef struct
{
  char *name;
  int age;
} Person;

int main(void)
{
  Person *john = malloc(sizeof *john);

  if (john == NULL)
  {
    printf("Memory allocation failed. Exiting...\n");
    return -1;
  }

  john->name = "John Doe";
  john->age = 27;

  printf("Hi I'm %s and I'm %d years old\n", john->name, john->age);

  free(john);
}