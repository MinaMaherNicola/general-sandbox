#include <stdio.h>

typedef enum Status Status;

enum Status
{
  IN_PROGRESS,
  REVIEW,
  DONE
};

int main(void)
{
  printf("Declared an enum. Value of IN_PROGRESS = %d\n", IN_PROGRESS);

  Status jiraStatus;

  jiraStatus = DONE;

  printf("Value of jiraStatus = %d\n", jiraStatus);
}