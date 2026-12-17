#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
};
struct node *top = NULL;
void push()
{
    int value;
    struct node *nn = (struct node *)malloc(sizeof(struct node));
    printf("\nENter value ");
    scanf("%d", &value);
    nn->data = value;
    nn->next = top;
    top = nn;
}
void pop()
{
    struct node *temp = NULL;
    if (top == NULL)
    {
        printf("\nEmpty list");
        return;
    }
    temp = top;
    printf("\nThe deleted value is: %d", temp->data);
    top = top->next;
    free(temp);
}

void display()
{
    struct node *temp = NULL;

    int i;
    if (top == NULL)
    {
        printf("\nlist is underflow ");
        return;
    }
    temp = top;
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
            push();
            break;
        case 2:
            pop();
            break;
        case 3:
            display();
            break;
        // case 4:
        //     peek();
        //     break;
        default:
            printf("invalid choice");
        }
    } while (choice != 5);
    return 0;
}
