#include<stdio.h>
#define MAX 50
int queue_array[MAX];
int rear = -1;
int front = -1;

display()
{
    int i;
    if (front==-1)
        printf("Queue is Empty\n");
    else
    {
        printf("Queue is: \n");
        for (i=front;i<=rear;i++)
            printf("%d",queue_array[i]);
        printf("\n");
    }
}

main()
{
    int choice;
    while(1)
    {
        printf("Insert\n");
        printf("Delete\n");
        printf("Display\n");
        printf("Exit\n");
        printf("Enter your choice:");
        scanf("%d",&choice);
        switch(choice)
        {
        case 1:
            insert();
            break;
        case 2:
            delete();
            break;
        case 3:
            display();
            break;
        case 4:
            exit(1);
            break;
        default:
            printf("Invalid choice\n");
        }
    }
}

insert()
{
    int add_item;
    if(rear == MAX - 1)
        printf("Queue Overflow\n");
    else
    {
        if(front == -1)
            front = 0;
            printf("Insert the elements in queue:");
            scanf("%d",&add_item);
            rear = rear + 1;
            queue_array[rear] = add_item;
    }
}

delete()
{
    if(front == -1 || front>rear)
    {
        printf("Queue Underflow\n");
        return;
    }
    else
    {
        printf("Deleted Element is: %d\n",queue_array[front]);
        front = front + 1;
    }
}
