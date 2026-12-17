
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

// Create a linked list
void create()
{
    struct node *nn, *temp;
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        nn = (struct node *)malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &nn->data);

        nn->next = NULL;

        if(head == NULL)
        {
            head = nn;
        }
        else
        {
            temp = head;

            while(temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = nn;
        }
    }
}

// Insert at first position
void insert_first()
{
    struct node *nn;

    nn = (struct node *)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &nn->data);

    nn->next = head;
    head = nn;
}

// Insert at any position (1-based)
void insert_position()
{
    struct node *nn, *temp;
    int pos, i;

    printf("Enter position: ");
    scanf("%d", &pos);

    if(pos < 1)
    {
        printf("Invalid position\n");
        return;
    }

    if(pos == 1)
    {
        insert_first();
        return;
    }

    temp = head;

    for(i = 1; i < pos - 1 && temp != NULL; i++)
    {
        temp = temp->next;
    }

    if(temp == NULL)
    {
        printf("Invalid position\n");
        return;
    }

    nn = (struct node *)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &nn->data);

    nn->next = temp->next;
    temp->next = nn;
}

// Insert at end
void insert_end()
{
    struct node *nn, *temp;

    nn = (struct node *)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &nn->data);

    nn->next = NULL;

    if(head == NULL)
    {
        head = nn;
    }
    else
    {
        temp = head;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = nn;
    }
}

// Display linked list
void display()
{
    struct node *temp;

    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    temp = head;

    printf("Linked List: ");

    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main()
{
    int choice;

    while(1)
    {
        printf("\n--- SINGLY LINKED LIST ---\n");
        printf("1. Create Linked List\n");
        printf("2. Insert at First\n");
        printf("3. Insert at Any Position\n");
        printf("4. Insert at End\n");
        printf("5. Display\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                create();
                break;

            case 2:
                insert_first();
                break;

            case 3:
                insert_position();
                break;

            case 4:
                insert_end();
                break;

            case 5:
                display();
                break;

            case 6:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
