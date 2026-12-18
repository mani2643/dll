#include <stdio.h>
#include <stdlib.h>

struct node
{
    struct node *prev;
    int data;
    struct node *next;
};

struct node *deleteAtPos(struct node *head, int data, int position)
{
    if (head == NULL || position <= 0)
    {
        printf("Invalid position!");
        return head;
    }

    struct node *temp = head;
    // Deleting the first node;
    if (position == 1)
    {
        head = head->next;
        head->prev = NULL;
        free(temp);

        return head;
    }
    // Traverse to the required position;
    for (int i = 1; i < position; i++)
    {
        temp = temp->next;
    }
    // connect previous node to next node;
    temp->prev->next = temp->next;
    temp->next->prev = temp->prev;

    free(temp);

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

    if (head == NULL) // empty list;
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

    struct node *ptr = head;
    while (ptr != NULL) // printing the data;
    {
        printf("%d ", ptr->data);
        ptr = ptr->next;
    }
    // Freeing up the allocated memory;
    while (head != NULL)
    {
        ptr = head;
        head = head->next;
        free(ptr);
    }

    return 0;
}