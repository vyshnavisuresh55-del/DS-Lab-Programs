
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *link;
} *root = NULL;

void insertatbegin()
{
    struct node *temp;

    temp = (struct node *)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &temp->data);

    temp->link = root;
    root = temp;
}

void insertatend()
{
    struct node *temp, *p;

    temp = (struct node *)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &temp->data);

    temp->link = NULL;

    if (root == NULL)
        root = temp;
    else
    {
        p = root;

        while (p->link != NULL)
            p = p->link;

        p->link = temp;
    }
}

int length()
{
    struct node *p = root;
    int count = 0;

    while (p != NULL)
    {
        count++;
        p = p->link;
    }

    return count;
}

void insertatpos()
{
    int pos, i;
    struct node *temp, *p;

    printf("Enter position: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > length() + 1)
    {
        printf("Invalid Location");
        return;
    }

    temp = (struct node *)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &temp->data);

    if (pos == 1)
    {
        temp->link = root;
        root = temp;
    }
    else
    {
        p = root;
        i = 1;

        while (i < pos - 1)
        {
            p = p->link;
            i++;
        }

        temp->link = p->link;
        p->link = temp;
    }
}

void delete()
{
    int pos, i;
    struct node *p, *q;

    printf("Enter position to delete: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > length())
    {
        printf("Invalid Location");
        return;
    }

    if (pos == 1)
    {
        q = root;
        root = root->link;
    }
    else
    {
        p = root;
        i = 1;

        while (i < pos - 1)
        {
            p = p->link;
            i++;
        }

        q = p->link;
        p->link = q->link;
    }

    printf("Deleted element = %d", q->data);
    free(q);
}

void traverse()
{
    struct node *p = root;

    if (root == NULL)
        printf("No elements to display");
    else
    {
        while (p != NULL)
        {
            printf("%d -> ", p->data);
            p = p->link;
        }

        printf("NULL");
    }
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n\n1.Insert at Begin");
        printf("\n2.Insert at End");
        printf("\n3.Insert at Position");
        printf("\n4.Delete");
        printf("\n5.Length");
        printf("\n6.Traverse");
        printf("\n7.Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                insertatbegin();
                break;

            case 2:
                insertatend();
                break;

            case 3:
                insertatpos();
                break;

            case 4:
                delete();
                break;

            case 5:
                printf("Length = %d", length());
                break;

            case 6:
                traverse();
                break;

            case 7:
                exit(0);

            default:
                printf("Wrong choice!");
        }
    }

    return 0;
}
