#include <stdio.h>
#include <stdlib.h>

struct node
{
    struct node *prev;
    int data;
    struct node *next;
};

struct node *delFirst(struct node *head)
{
    struct node *temp = head;
    head = head->next;
    free(temp);
    temp = NULL;
    head->prev = NULL;

    return head;
}

struct node *addToEnd(struct node *head, int data);

struct node *createList(struct node *head);

int main()
{
    struct node *head = NULL;
    head = createList(head);
    struct node *ptr;

    head = delFirst(head);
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
}

struct node *createList(struct node *head)
{
    int n, data;

    printf("Enter the number of nodes: ");
    scanf("%d", &n);

    if (n == 0)
    {
        printf("Invalid number of nodes!");
        return head;
    }

    printf("Enter the element for node 1: ");
    scanf("%d", &data);
    head = addToEnd(head, data);

    for (int i = 1; i < n; i++)
    {
        printf("Enter the element for the node %d: ", i + 1);
        scanf("%d", &data);
        head = addToEnd(head, data);
    }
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