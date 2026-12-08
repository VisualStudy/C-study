#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

int main(void)
{
    struct Node* n1 = (struct Node*)malloc(sizeof(struct Node));
    struct Node* n2 = (struct Node*)malloc(sizeof(struct Node));
    struct Node *head = (struct Node *)malloc(sizeof(struct Node));

    head->next = n1;

    n1->data = 10;
    n1->next = n2;
    n2->data = 20;
    n2->next = NULL;

    return 0;
}