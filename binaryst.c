
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left, *right;
};

struct node* insert(struct node *root, int x)
{
    if(root == NULL)
    {
        root = (struct node*)malloc(sizeof(struct node));

        root->data = x;
        root->left = NULL;
        root->right = NULL;

        return root;
    }

    if(x < root->data)
        root->left = insert(root->left, x);

    else if(x > root->data)
        root->right = insert(root->right, x);

    return root;
}

void inorder(struct node *root)
{
    if(root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void preorder(struct node *root)
{
    if(root != NULL)
    {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(struct node *root)
{
    if(root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

void search(struct node *root, int x)
{
    if(root == NULL)
        printf("Not found");

    else if(root->data == x)
        printf("Found");

    else if(x < root->data)
        search(root->left, x);

    else
        search(root->right, x);
}


struct node* findmin(struct node *root)
{
    while(root->left != NULL)
        root = root->left;

    return root;
}


struct node* delete(struct node *root, int x)
{
    struct node *temp;

    if(root == NULL)
        return root;

    if(x < root->data)
        root->left = delete(root->left, x);

    else if(x > root->data)
        root->right = delete(root->right, x);

    else
    {
        
        if(root->left == NULL)
        {
            temp = root->right;
            free(root);
            return temp;
        }

        
        else if(root->right == NULL)
        {
            temp = root->left;
            free(root);
            return temp;
        }

        temp = findmin(root->right);

        root->data = temp->data;

        root->right = delete(root->right, temp->data);
    }

    return root;
}

int main()
{
    struct node *root = NULL;
    int ch, x;

    while(1)
    {
        printf("\n\n1.Insert");
        printf("\n2.Inorder");
        printf("\n3.Preorder");
        printf("\n4.Postorder");
        printf("\n5.Search");
        printf("\n6.Delete");
        printf("\n7.Exit");

        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1:
                printf("Enter value: ");
                scanf("%d", &x);
                root = insert(root, x);
                break;

            case 2:
                printf("Inorder: ");
                inorder(root);
                break;

            case 3:
                printf("Preorder: ");
                preorder(root);
                break;

            case 4:
                printf("Postorder: ");
                postorder(root);
                break;

            case 5:
                printf("Enter value: ");
                scanf("%d", &x);
                search(root, x);
                break;

            case 6:
                printf("Enter value to delete: ");
                scanf("%d", &x);
                root = delete(root, x);
                printf("Deletion completed");
                break;

            case 7:
                exit(0);

            default:
                printf("Invalid choice");
        }
    }

    return 0;
}
