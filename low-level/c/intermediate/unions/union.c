#include <stdio.h>

// A struct gives it's members their own memory (separate regions of memory)
// A union's members all occupy the same memory region (overlapping)

union Person
{
  char *name;
  int age;
};

int main(void)
{
  union Person p = {"Mina", 27};

  printf("%s is %d years old\n", p.name, p.age);
  // As you can see, this will not work.
  // In unions, we can only access the last modified field
}