#include <stdio.h>

typedef struct job job;

struct human
{
  char *name;
  int age;
};

struct job
{
  char *location;
  float salary;
};

int main(void)
{
  struct human x = {"Mina", 27};
  job y = {.location = "Maadi", .salary = 1000};

  printf("Size of struct human %ldb\n", sizeof(x));

  printf("The human name is %s and his age is %d\n", x.name, x.age);

  y.location = "Giza";

  printf("The job location is %s and it pays $%.2f\n", y.location, y.salary);
}