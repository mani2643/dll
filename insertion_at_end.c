#include <stdio.h>
#include <stdlib.h>

struct node
{
    struct node *prev;
    int data;
    struct node *next;
};

struct node *addToEnd(struct node *head, int data)
{
    struct node *newnode, *ptr;
    newnode = malloc(sizeof(struct node));
    if (newnode == NULL)
    {
        printf("Memory allocation failed!");
        return head;
    }

    newnode->prev = NULL;
    newnode->data = data;
    newnode->next = NULL;

    if (head == NULL) // for empty list;
    {
        return newnode;
    }

    ptr = head;
    while (ptr->next != NULL) // other than empty list;
    {                         // traversing the list until end;
        ptr = ptr->next;
    }
    ptr->next = newnode;
    newnode->prev = ptr;

    return head;
}

int main()
{
    struct node *head = malloc(sizeof(struct node));
    head->prev = NULL;
    head->data = 45;
    head->next = NULL;

    struct node *current = malloc(sizeof(struct node));
    current->prev = head;
    current->data = 98;
    current->next = NULL;

    head->next = current;

    head = addToEnd(head, 3);

    current = head;
    // printing the data;
    while (current != NULL)
    {
        printf("%d ", current->data);
        current = current->next;
    }
    // freeing up the memory;
    while (head != NULL)
    {
        current = head;
        head = head->next;
        free(current);
    }
    return 0;
}