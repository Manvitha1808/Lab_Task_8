#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

void create(int n)
{
    struct node *newnode, *temp;
    int i, value;

    for(i = 0; i < n; i++)
    {
        scanf("%d", &value);
        newnode = (struct node*)malloc(sizeof(struct node));
        newnode->data = value;
        newnode->next = NULL;

        if(head == NULL)
        {
            head = newnode;
            temp = newnode;
        }
        else
        {
            temp->next = newnode;
            temp = newnode;
        }
    }
    temp->next = head;   // make it circular
}

void insert_pos(int value, int pos)
{
    struct node *newnode, *temp;
    int i;

    newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;

    temp = head;

    for(i = 1; i < pos-1; i++)
        temp = temp->next;

    newnode->next = temp->next;
    temp->next = newnode;
}

void display(int count)
{
    struct node *temp = head;
    int i;

    for(i = 0; i < count; i++)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }
}

int main()
{
    int n, value, pos;

    scanf("%d", &n);

    create(n);

    scanf("%d", &value);
    scanf("%d", &pos);

    insert_pos(value, pos);

    display(n + 1);

    return 0;
}