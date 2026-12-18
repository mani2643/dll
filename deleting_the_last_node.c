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
    {                         // traversing until end;
        ptr = ptr->next;
    }
    ptr->next = newnode;
    newnode->prev = ptr;

    return head;
}

struct node *delLast(struct node *head)
{
    if (head == NULL)
    {
        printf("Empty list!");
        return head;
    }
    if (head->next == NULL)
    {
        free(head);
        return NULL;
    }

    struct node *temp = head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->prev->next = NULL;
    free(temp);

    return head;
}

int main()
{
    struct node *head = NULL;
    head = addToEnd(head, 45);
    head = addToEnd(head, 98);
    head = addToEnd(head, 3);

    head = delLast(head);

    struct node *ptr = head;

    while (ptr != NULL)
    {
        printf("%d ", ptr->data);
        ptr = ptr->next;
    }
    // Freeing the allocated memory;
    while (head != NULL)
    {
        ptr = head;
        head = head->next;
        free(ptr);
    }

    return 0;
}