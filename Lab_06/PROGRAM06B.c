#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
};
struct node *front = NULL;
struct node *rear = NULL;
void insert()
{
    int value;
    struct node *nn = (struct node *)malloc(sizeof(struct node));
    printf("\nENter value ");
    scanf("%d", &value);
    nn->data = value;
    nn->next = NULL;
    if (front == NULL && rear == NULL)
    {
        front = nn;
        rear = nn;
    }
    else
    {
        rear->next = nn;
        rear = nn;
    }
}
void delete1()
{
    struct node *temp = NULL;
    if (front == NULL)
    {
        printf("\nEmpty list");
        return;
    }
    temp = front;
    printf("\nThe deleted value is: %d", temp->data);
    front = front->next;
    if (front == NULL)
    {
        rear = NULL;
    }
    free(temp);
}

void display()
{
    struct node *temp = NULL;

    int i;
    if (front == NULL)
    {
        printf("\nlist is underflow ");
        return;
    }
    temp = front;
    while (temp != NULL)
    {
        printf("%5d", temp->data);
        temp = temp->next;
    }
}

int main()
{

    int choice;
    do
    {
        printf("\n1.push\n2.pop\n3.display\n");
        printf("\nEnter yiur chioce!");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            insert();
            break;
        case 2:
            delete1();
            break;
        case 3:
            display();
            break;
        default:
            printf("invalid choice");
        }
    } while (choice != 5);
    return 0;
}
