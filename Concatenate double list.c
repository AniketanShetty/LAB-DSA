#include<stdio.h>
#include<stdlib.h>
struct node{
    int id;
    struct node *next;
};

struct node* concatenate(struct node *first, struct node *second)
{

    if(first==NULL)
       return first;

    struct node *cur = first;

    while(cur->next!=NULL)
    {
        cur = cur->next;

    }
    cur->next = second;
    return first;
}

void printList(struct node *head)
{
    printf("List: ");
    struct node *temp = head;
    while(temp!=NULL)
    {
        printf("%d", temp->id);
        temp = temp->next;
    }
    printf("NULL");
}

int main()
{
    struct node *a= malloc(sizeof(struct node));
    struct node *b= malloc(sizeof(struct node));
    struct node *c= malloc(sizeof(struct node));
    a->id = 1;
    a->next = b;
    b->id = 2;
    b->next = c;
    c->id = 3;
    c->next = NULL;


    struct node *d= malloc(sizeof(struct node));
    struct node *e= malloc(sizeof(struct node));
    d->id = 5;
    d->next = e;
    e->id = 10;
    e->next = NULL;

    printf("List A\n");
    printList(a);

    printf("List D\n");
    printList(d);

    struct node *results = concatenate(a,d);

    printf("The result is\n");
    printList(results);
    return 0;
}
