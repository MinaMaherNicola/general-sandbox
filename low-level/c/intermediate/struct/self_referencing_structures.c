#include <stdio.h>

typedef struct Node Node;

struct Node
{
  int data;
  struct Node *next;
};

int main(void)
{
  Node head = {
      .data = 1,
      .next = &(Node){.data = 2, .next = NULL}};

  Node *cursor = &head;

  while (cursor != NULL)
  {
    printf("%d->", cursor->data);
    cursor = cursor->next;
  }
  printf("NULL\n");
}