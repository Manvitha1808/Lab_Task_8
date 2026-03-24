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

    temp->next = head;  
}

void delete_last()
{
    struct node *temp = head, *prev;

    if(head == NULL)
        return;

    while(temp->next != head)
    {
        prev = temp;
        temp = temp->next;
    }

    prev->next = head;   
    free(temp);
}

void display(int n)
{
    struct node *temp = head;
    int i;

    for(i = 0; i < n-1; i++)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }
}

int main()
{
    int n;

    scanf("%d", &n);

    create(n);

    delete_last();

    display(n);

    return 0;
}