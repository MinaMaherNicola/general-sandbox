#include <stdio.h>

struct human
{
  char *name;
  int age;
};

int main(void)
{
  struct human mina = {"Mina", 27};
  struct human *p = &mina;

  printf("Name of human struct: %s\nname of struct pointer: %s\n", mina.name, p->name);
  p->name = "John Doe";
  printf("Name of human struct: %s\nname of struct pointer: %s\n", mina.name, p->name);
}