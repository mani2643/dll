#include <stdio.h>
#include <stdlib.h>

struct node
{
    struct node *prev;
    int data;
    struct node *next;
};

struct node *insertAtPos(struct node *head, int data, int pos)
{
    if (pos <= 0)
    {
        printf("Invalid position!");
        return head;
    }

    struct node *newnode = malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("Memory allocation failed!");
        return head;
    }

    newnode->prev = NULL;
    newnode->data = data;
    newnode->next = NULL;
    // Insertion at beginning;
    if (pos == 1)
    {
        newnode->next = head;
        head->prev = newnode;

        head = newnode;
        return head;
    }

    struct node *temp = head;
    // Traverse to the node before the required position;
    for (int i = 1; i < pos - 1; i++)
    {
        temp = temp->next;
    }

    newnode->next = temp->next;
    newnode->prev = temp;

    temp->next->prev = newnode;
    temp->next = newnode;

    return head;
}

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
    // for empty list;
    if (head == NULL)
    {
        return newnode;
    }
    ptr = head;
    while (ptr->next != NULL)
    {
        ptr = ptr->next;
    }
    ptr->next = newnode;
    newnode->prev = ptr;

    return head;
}

int main()
{
    struct node *head = NULL;
    head = addToEnd(head, 45);
    head = addToEnd(head, 98);
    head = addToEnd(head, 3);

    head = insertAtPos(head, 67, 2);
    struct node *ptr;
    ptr = head;
    // Printing the data;
    while (ptr != NULL)
    {
        printf("%d ", ptr->data);
        ptr = ptr->next;
    }
    // freeing up the allocated memory;
    while (head != NULL)
    {
        ptr = head;
        head = head->next;
        free(ptr);
    }

    return 0;
}