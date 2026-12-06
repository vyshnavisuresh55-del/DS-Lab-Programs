#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *last = NULL;
void insertBegin(int value) {
    struct node *newnode;
    newnode = (struct node*)malloc(sizeof(struct node));

    newnode->data = value;

    if (last == NULL) {
        last = newnode;
        newnode->next = newnode;
    } else {
        newnode->next = last->next;
        last->next = newnode;
    }

    printf("Node inserted successfully\n");
}

void insertEnd(int value) {
    struct node *newnode;
    newnode = (struct node*)malloc(sizeof(struct node));

    newnode->data = value;

    if (last == NULL) {
        last = newnode;
        newnode->next = newnode;
    } else {
        newnode->next = last->next;
        last->next = newnode;
        last = newnode;
    }

    printf("Node inserted successfully\n");
}

void insertPosition(int value, int pos) {
    struct node *newnode, *temp;
    int i;

    if (pos < 1) {
        printf("Invalid position\n");
        return;
    }

    if (pos == 1) {
        insertBegin(value);
        return;
    }

    if (last == NULL) {
        printf("Invalid position\n");
        return;
    }

    temp = last->next;

    for (i = 1; i < pos - 1 && temp != last; i++)
        temp = temp->next;

    if (i != pos - 1) {
        printf("Invalid position\n");
        return;
    }

    newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;
    newnode->next = temp->next;
    temp->next = newnode;

    if (temp == last)
        last = newnode;

    printf("Node inserted successfully\n");
}

void deleteBegin() {
    struct node *temp;

    if (last == NULL) {
        printf("List is empty\n");
        return;
    }

    temp = last->next;

    if (last == temp) {
        last = NULL;
    } else {
        last->next = temp->next;
    }

    free(temp);
    printf("Node deleted successfully\n");
}

void deleteEnd() {
    struct node *temp;

    if (last == NULL) {
        printf("List is empty\n");
        return;
    }

    temp = last->next;

    if (last == temp) {
        free(last);
        last = NULL;
    } else {
        while (temp->next != last)
            temp = temp->next;

        temp->next = last->next;
        free(last);
        last = temp;
    }

    printf("Node deleted successfully\n");
}

void deletePosition(int pos) {
    struct node *temp, *del;
    int i;

    if (last == NULL || pos < 1) {
        printf("Invalid position or empty list\n");
        return;
    }

    if (pos == 1) {
        deleteBegin();
        return;
    }

    temp = last->next;

    for (i = 1; i < pos - 1 && temp != last; i++)
        temp = temp->next;

    if (temp == last || temp->next == last->next) {
        printf("Invalid position\n");
        return;
    }

    del = temp->next;
    temp->next = del->next;

    if (del == last)
        last = temp;

    free(del);
    printf("Node deleted successfully\n");
}

void display() {
    struct node *temp;

    if (last == NULL) {
        printf("List is empty\n");
        return;
    }

    temp = last->next;

    printf("Circular Linked List: ");

    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != last->next);

    printf("(back to first node)\n");
}

void search(int key) {
    struct node *temp;
    int pos = 1, found = 0;

    if (last == NULL) {
        printf("List is empty\n");
        return;
    }

    temp = last->next;

    do {
        if (temp->data == key) {
            printf("Element found at position %d\n", pos);
            found = 1;
            break;
        }

        temp = temp->next;
        pos++;

    } while (temp != last->next);

    if (!found)
        printf("Element not found\n");
}

int main() {
    int choice, value, pos;

    while (1) {
        printf("\n--- CIRCULAR LINKED LIST ---\n");
        printf("1. Insert at Beginning\n");
        printf("2. Insert at End\n");
        printf("3. Insert at Position\n");
        printf("4. Delete from Beginning\n");
        printf("5. Delete from End\n");
        printf("6. Delete from Position\n");
        printf("7. Display\n");
        printf("8. Search\n");
        printf("9. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                insertBegin(value);
                break;

            case 2:
                printf("Enter value: ");
                scanf("%d", &value);
                insertEnd(value);
                break;

            case 3:
                printf("Enter value and position: ");
                scanf("%d%d", &value, &pos);
                insertPosition(value, pos);
                break;

            case 4:
                deleteBegin();
                break;

            case 5:
                deleteEnd();
                break;

            case 6:
                printf("Enter position: ");
                scanf("%d", &pos);
                deletePosition(pos);
                break;

            case 7:
                display();
                break;

            case 8:
                printf("Enter element to search: ");
                scanf("%d", &value);
                search(value);
                break;

            case 9:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
