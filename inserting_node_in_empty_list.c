#include <stdio.h>
#include <stdlib.h>

struct node
{
    struct node *prev;
    int data;
    struct node *next;
};

struct node *addToEmpty(struct node *head, int data)
{
    struct node *newnode = malloc(sizeof(struct node));
    newnode->prev = NULL;
    newnode->data = data;
    newnode->next = NULL;
    head = newnode;
    return head;
}

int main()
{
    struct node *head = NULL;
    head = addToEmpty(head, 45);
    printf("%d", head->data);
    return 0;
}