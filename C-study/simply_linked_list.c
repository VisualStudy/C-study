#include <stdio.h>
#include <stdlib.h>

typedef struct ListNode
{
    int data;
    struct ListNode *next;
} ListNode;

int main(void)
{
    ListNode *n1 = (ListNode *)malloc(sizeof(ListNode));
    ListNode *n2 = (ListNode *)malloc(sizeof(ListNode));
    ListNode *n3 = (ListNode *)malloc(sizeof(ListNode));

    n1->data = 10;
    n1->next = n2;
    
    n2->data = 20;
    n2->next = n3;
    
    n3->data = 30;
    n3->next = NULL;

    ListNode *head = n1;

    free(n1);
    free(n2);
    free(n3);

    return 0;
}