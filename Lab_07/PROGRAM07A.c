
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *prev;
    struct node *next;
};

struct node *head = NULL;

void create()
{
    struct node *nn, *temp;
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        nn = (struct node *)malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &nn->data);

        nn->prev = NULL;
        nn->next = NULL;

        if (head == NULL)
        {
            head = nn;
        }
        else
        {
            temp = head;

            while (temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = nn;
            nn->prev = temp;
        }
    }
}

void insert_left()
{
    struct node *nn, *temp;
    int key;

    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    printf("Enter the node value: ");
    scanf("%d", &key);

    temp = head;

    while (temp != NULL && temp->data != key)
    {
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("Node not found\n");
        return;
    }

    nn = (struct node *)malloc(sizeof(struct node));

    printf("Enter new data: ");
    scanf("%d", &nn->data);

    nn->prev = temp->prev;
    nn->next = temp;

    if (temp->prev != NULL)
    {
        temp->prev->next = nn;
    }
    else
    {
        head = nn;
    }

    temp->prev = nn;

    printf("Node inserted successfully\n");
}

void delete_node()
{
    struct node *temp;
    int key;

    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    printf("Enter element to delete: ");
    scanf("%d", &key);

    temp = head;

    while (temp != NULL && temp->data != key)
    {
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("Element not found\n");
        return;
    }

    if (temp == head)
    {
        head = temp->next;
    }
    else
    {
        temp->prev->next = temp->next;
    }

    if (temp->next != NULL)
    {
        temp->next->prev = temp->prev;
    }

    free(temp);

    printf("Node deleted successfully\n");
}

void display()
{
    struct node *temp;

    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    temp = head;

    printf("Doubly Linked List: ");

    while (temp != NULL)
    {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n--- DOUBLY LINKED LIST ---\n");
        printf("1. Create\n");
        printf("2. Insert to the Left\n");
        printf("3. Delete Specified Node\n");
        printf("4. Display\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            create();
            break;

        case 2:
            insert_left();
            break;

        case 3:
            delete_node();
            break;

        case 4:
            display();
            break;

        case 5:
            exit(0);

        default:
            printf("Invalid choice\n");
        }
    }

    return 0;
}
