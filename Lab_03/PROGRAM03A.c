#include <stdio.h>
#include <ctype.h>

#define MAX 5

int queue[MAX];
int rear = -1;
int front = -1;

int insert()
{
    int value;
    if (rear == MAX - 1)
    {
        printf("\nQueue is Overflow");
        return 0;
    }
    printf("Enter Element to Queue: ");
    scanf("\n%d", &value);

    rear++;
    queue[rear] = value;
    
    if (front == -1)
    {
        return 0;
    }
    printf("%d inserted :", value);
    return 0;
}

void Delete()
{

    if ( front > rear)
    {
        printf("\nQueue is Underflow! ");
        return;
    }
    printf("The deleted element is %d", queue[front]);
    front++;
    return;
}

void Display()
{
    if (front > rear)
    {
        printf("Queue is Empty! ");
        return;
    }
    printf("Queue elements: ");
    for (int i = front; i <= rear; i++)
    {
        printf("%5d", queue[i]);
    }
    printf("\n");
}

int main()
{

    while (1)
    {

        int choice;
        printf("\n-----------Queue--------\n");
        printf("\n1.Insert\n2.Delete\n3.Display\n4.Exit");
        printf("\n-------------------\n");

        printf("Enter your  choice:");
        scanf("\n%d", &choice);

        switch (choice)
        {
        case 1:
            insert();
            break;
        case 2:
            Delete();
            break;
        case 3:
            Display();
            break;
        case 4:
            break;
        }
    }

    return 0;
}