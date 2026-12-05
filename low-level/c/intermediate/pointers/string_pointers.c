#include <stdio.h>

int main(void)
{
  char *c = "Hello, world!"; // this is an array of characters (syntactic sugar)
  printf("%s\n", c);
  printf("%c\n", *c);

  while (*c != '\0')
  {
    printf("%c", *c);
    c++;
  }
  printf("\n");
}