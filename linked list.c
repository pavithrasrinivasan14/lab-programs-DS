#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

// Global head pointer
struct node *head = NULL;

void create() {
    struct node *newnode, *temp;
    int n, i;
    printf("enter number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        newnode = (struct node *)malloc(sizeof(struct node));
        printf("enter data: ");
        scanf("%d", &newnode->data);
        newnode->next = NULL;

        if (head == NULL) {
            head = newnode;
        } else {
            temp = head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = newnode;
        }
    }
}

void insert_first() {
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    printf("enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = head; // Link existing list after newnode
    head = newnode;       // Move head to point to newnode
}

void insert_pos() {
    struct node *newnode, *temp = head;
    int pos, i;
    printf("enter position: ");
    scanf("%d", &pos);

    if (pos == 1) {
        insert_first();
        return;
    }
    for (i = 1; i < pos - 1 && temp != NULL; i++) {
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("invalid position\n");
        return;
    }

    newnode = (struct node *)malloc(sizeof(struct node));
    printf("enter data: ");
    scanf("%d", &newnode->data);
    newnode->next = temp->next;
    temp->next = newnode;
}

void insert_end() {
    struct node *newnode, *temp = head;
    newnode = (struct node *)malloc(sizeof(struct node));
    printf("enter data: ");
    scanf("%d", &newnode->data);
    newnode->next = NULL;

    if (head == NULL) {
        head = newnode;
    } else {
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newnode; // Placed OUTSIDE the while loop
    }
}

void display() {
    struct node *temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
void delete_first()
{
    struct node *temp;

    if(head == NULL)
        printf("List is empty");
    else
    {
        temp = head;
        head = head->next;
        free(temp);
    }
}

void delete_element()
{
    struct node *temp = head, *prev = NULL;
    int key;

    printf("Enter element: ");
    scanf("%d", &key);

    while(temp != NULL && temp->data != key)
    {
        prev = temp;
        temp = temp->next;
    }

    if(temp == NULL)
        printf("Element not found");
    else
    {
        if(prev == NULL)
            head = temp->next;
        else
            prev->next = temp->next;

        free(temp);
    }
}

void delete_last()
{
    struct node *temp = head, *prev = NULL;

    if(head == NULL)
        printf("List is empty");
    else
    {
        while(temp->next != NULL)
        {
            prev = temp;
            temp = temp->next;
        }

        if(prev == NULL)
            head = NULL;
        else
            prev->next = NULL;

        free(temp);
    }
}
int main()
{
    int ch;
    while(1)
    {
        printf("1.create\n2.insert first\n3.insert position\n4.insert last\n5.delete first\n6.delete position\n7.delete last\n8.display\n9.exit\n");
        printf("enter choice");
        scanf("%d",&ch);
        switch(ch)
        {
            case 1:create();
            break;
            case 2:insert_first();
            break;
            case 3:insert_pos();
            break;
            case 4:insert_end();
            break;
            case 5:delete_first();
            break;
            case 6:delete_element();
            break;
            case 7:delete_last ();
            break;
            case 8:display();
            break;
            case 9:exit(0);
            default:printf("invalid choice");
        }
    }
}












































