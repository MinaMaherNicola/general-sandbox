#include <stdio.h>

// the argc is the number of command-line arguments we pass to our executable
// the argv is the pointer to an array of strings that represent the arguments
int main(int argc, char *argv[])
{
  printf("The command-line arguments are:\n");
  for (int i = 0; i < argc; i++)
  {
    printf("%s\n", argv[i]);
  }
}