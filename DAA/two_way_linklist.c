
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

// Create a new node
struct Node* createNode(int value)
{
    struct Node *newNode =
        (struct Node*)malloc(sizeof(struct Node));

    newNode->data = value;
    newNode->next = NULL;

    return newNode;
}

// Insert at the end
void insertEnd(struct Node **head, int value)
{
    struct Node *newNode = createNode(value);

    if (*head == NULL)
    {
        *head = newNode;
        return;
    }

    struct Node *p = *head;

    while (p->next != NULL)
    {
        p = p->next;
    }

    p->next = newNode;
}

// Merge two sorted linked lists
struct Node* merge(struct Node *T1, struct Node *T2)
{
    struct Node *T3 = NULL;
    struct Node *last = NULL;
    struct Node *temp;

    while (T1 != NULL && T2 != NULL)
    {
        if (T1->data <= T2->data)
        {
            temp = T1;
            T1 = T1->next;
        }
        else
        {
            temp = T2;
            T2 = T2->next;
        }

        if (T3 == NULL)
        {
            T3 = temp;
        }
        else
        {
            last->next = temp;
        }

        last = temp;
    }

    // Attach remaining nodes
    if (T1 != NULL)
        last->next = T1;

    if (T2 != NULL)
        last->next = T2;

    return T3;
}

// Display linked list
void display(struct Node *head)
{
    while (head != NULL)
    {
        printf("%d -> ", head->data);
        head = head->next;
    }

    printf("NULL\n");
}

int main()
{
    struct Node *T1 = NULL;
    struct Node *T2 = NULL;

    insertEnd(&T1, 7);
    insertEnd(&T1, 8);
    insertEnd(&T1, 11);
    insertEnd(&T1, 19);

    insertEnd(&T2, 1);
    insertEnd(&T2, 9);
    insertEnd(&T2, 12);
    insertEnd(&T2, 15);
    insertEnd(&T2, 17);
    insertEnd(&T2, 20);

    printf("First List: ");
    display(T1);

    printf("Second List: ");
    display(T2);

    struct Node *T3 = merge(T1, T2);

    printf("Merged List: ");
    display(T3);

    return 0;
}
