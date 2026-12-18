#include <stdio.h>
#include <stdlib.h>

struct node
{
    struct node *prev;
    int data;
    struct node *next;
};

struct node *addToBeg(struct node *head, int data)
{
    struct node *newnode = malloc(sizeof(struct node));
    newnode->prev = NULL;
    newnode->data = data;
    newnode->next = NULL;

    newnode->next = head;
    head->prev = newnode;
    head = newnode;

    return head;
}

struct node *addToEmpty(struct node *head, int data)
{
    struct node *newnode = malloc(sizeof(struct node));
    newnode->prev = NULL;
    newnode->data = data;
    newnode->next = NULL;

    head = newnode;

    return head;
}

struct node *createList(struct node *head)
{
    int n, data, i;
    printf("Enter the number of nodes: ");
    scanf("%d", &n);

    if (n == 0)
    {
        return head;
    }

    printf("Enter the element for node 1: ");
    scanf("%d", &data);
    head = addToEmpty(head, data);

    for (int i = 1; i < n; i++)
    {
        printf("Enter the element for the node %d: ", i + 1);
        scanf("%d", &data);
        head = addAtEnd(head, data);
    }
    return head;
}
int main()
{
    struct node *head = NULL;
    struct node *ptr;
    head = createList(head);

    ptr = head;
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