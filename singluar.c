#include <stdio.h>
#define SIZE 100

int q[SIZE];
int front = -1, rear = -1;

void insert()
{
    int item;
    if (rear == SIZE - 1)
    {
        printf("queue overflow\n");
    }
    else
    {
        printf("enter value to be inserted: ");
        scanf("%d", &item);

        if (front == -1)
        {
            front = 0;
        }

        rear++;
        q[rear] = item;
        printf("element inserted\n");
    }
}

void delete()
{
    if (front == -1 || front > rear)
    {
        printf("queue underflow\n");
    }
    else
    {
        printf("element deleted: %d\n", q[front]);
        front++;

        if (front > rear)
        {
            front = rear = -1;
        }
    }
}

void display()
{
    int i;
    if (front == -1)
    {
        printf("queue underflow\n");
    }
    else
    {
        printf("Queue elements: ");
        for (i = front; i <= rear; i++)
        {
            printf("%d ", q[i]);
        }
        printf("\n");
    }
}

int main()
{
    int choice;
    while (1)
    {
        printf("\n1.insert 2.delete 3.display 4.exit\n");
        printf("enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                insert();
                break;
            case 2:
                delete();
                break;
            case 3:
                display();
                break;
            case 4:
                return 0;
            default:
                printf("invalid choice\n");
        }
    }
    return 0;
}
