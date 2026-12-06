#include <stdio.h>
#define MAX 50

int queue[MAX];
int front = -1;
int rear = -1;

void insert()
{
    int item;

    if (rear == MAX - 1)
    {
        printf("\nQueue Overflow");
    }
    else
    {
        printf("\nEnter element: ");
        scanf("%d", &item);

        if (front == -1)
            front = 0;

        rear++;
        queue[rear] = item;

        printf("\n%d inserted successfully.", item);
    }
}

void deleteElement()
{
    int item;

    if (front == -1 || front > rear)
    {
        printf("\nQueue Underflow");
    }
    else
    {
        item = queue[front];

        printf("\n%d deleted successfully.", item);

        front++;

        if (front > rear)
        {
            front = -1;
            rear = -1;
        }
    }
}

void display()
{
    int i;

    if (front == -1)
    {
        printf("\nQueue is empty.");
    }
    else
    {
        printf("\nQueue elements are: ");

        for (i = front; i <= rear; i++)
        {
            printf("%d ", queue[i]);
        }
    }
}

void main()
{
    int choice;

    do
    {
        printf("\n\n LINEAR QUEUE");
        printf("\n1. Insert");
        printf("\n2. Delete");
        printf("\n3. Display");
        printf("\n4. Exit");

        printf("\n\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                insert();
                break;

            case 2:
                deleteElement();
                break;

            case 3:
                display();
                break;

            case 4:
                printf("\nProgram terminated.");
                break;

            default:
                printf("\nInvalid choice.");
        }

    } while (choice != 4);
}
/* OUTPUT
---- LINEAR QUEUE -----
1. Insert
2. Delete
3. Display
4. Exit

Enter your choice: 1

Enter element: 7

7 inserted successfully.

----- LINEAR QUEUE -----
1. Insert
2. Delete
3. Display
4. Exit

Enter your choice: 1

Enter element: 5

5 inserted successfully.

----- LINEAR QUEUE -----
1. Insert
2. Delete
3. Display
4. Exit

Enter your choice: 1

Enter element: 8

8 inserted successfully.

----- LINEAR QUEUE -----
1. Insert
2. Delete
3. Display
4. Exit

Enter your choice: 2

7 deleted successfully.

----- LINEAR QUEUE -----
1. Insert
2. Delete
3. Display
4. Exit

Enter your choice: 3

Queue elements are: 5 8

----- LINEAR QUEUE -----
1. Insert
2. Delete
3. Display
4. Exit

Enter your choice: 4

Program terminated.
