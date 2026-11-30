#include <stdio.h>
#define MAX 5

int Q[MAX];
int FRONT = -1, REAR = -1;

void insert()
{
    int item;

    if (REAR == MAX - 1)
    {
        printf("Queue Overflow\n");
    }
    else
    {
        printf("Enter the element: ");
        scanf("%d", &item);

        if (FRONT == -1)
            FRONT = 0;

        REAR++;
        Q[REAR] = item;

        printf("Element inserted successfully\n");
    }
}

void delete()
{
    int item;

    if (FRONT == -1 || FRONT > REAR)
    {
        printf("Queue Empty\n");
    }
    else
    {
        item = Q[FRONT];
        printf("Deleted element: %d\n", item);

        if (FRONT == REAR)
        {
            FRONT = -1;
            REAR = -1;
        }
        else
        {
            FRONT++;
        }
    }
}

void display()
{
    int i;

    if (FRONT == -1)
    {
        printf("Queue Empty\n");
    }
    else
    {
        printf("Queue elements are:\n");

        for (i = FRONT; i <= REAR; i++)
        {
            printf("%d ", Q[i]);
        }

        printf("\n");
    }
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n1. INSERT");
        printf("\n2. DELETE");
        printf("\n3. DISPLAY");
        printf("\n4. EXIT");

        printf("\nEnter your choice: ");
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
                printf("Invalid Choice\n");
        }
    }

    return 0;
}