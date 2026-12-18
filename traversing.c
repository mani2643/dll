#include <stdio.h>
#include <stdlib.h>

struct node
{
    struct node *prev;
    int data;
    struct node *next;
};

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

    current = malloc(sizeof(struct node));
    current->prev = head->next->next;
    current->data = 3;
    current->next = NULL;

    head->next->next = current;

    current = head;
    // printing the data in forward direction
    while (current != NULL)
    {
        printf("%d ", current->data);
        current = current->next;
    }
    // printing the data in backward direction
    current = head;
    while (current->next != NULL)
    {
        current = current->next;
    }

    while (current != NULL)
    {
        printf("%d ", current->data);
        current = current->prev;
    }

    // freeing up the allocated memory;
    while (head != NULL)
    {
        current = head;
        head = head->next;
        free(current);
    }
}