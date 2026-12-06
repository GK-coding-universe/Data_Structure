#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *front = NULL;
struct node *rear = NULL;

void enqueue()
{
    int val;
    struct node *newnode;

    printf("\nEnter data: ");
    scanf("%d", &val);

    newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = val;
    newnode->next = NULL;

    if(rear == NULL)
    {
        front = rear = newnode;
    }
    else
    {
        rear->next = newnode;
        rear = newnode;
    }

    printf("Element inserted in the queue");
}

void dequeue()
{
    struct node *temp;

    if(front == NULL)
    {
        printf("\nQueue is empty");
        return;
    }

    temp = front;
    front = front->next;

    if(front == NULL)
        rear = NULL;

    free(temp);

    printf("Element deleted from the queue");
}

void display()
{
    struct node *temp;

    if(front == NULL)
    {
        printf("\nQueue is empty");
        return;
    }

    temp = front;

    printf("\nQueue: ");

    while(temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }
}

void main()
{
    int ch;

    clrscr();

    do
    {
        printf("\n\n===== QUEUE USING SINGLY LINKED LIST =====");
        printf("\n1. Enqueue");
        printf("\n2. Dequeue");
        printf("\n3. Display");
        printf("\n4. Exit");

        printf("\n\nEnter your choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: display(); break;
            case 4: exit(0);
            default: printf("\nInvalid choice");
        }

    } while(ch != 4);

    getch();
}

/*OUTPUT

===== QUEUE USING SINGLY LINKED LIST =====
1. Enqueue
2. Dequeue
3. Display
4. Exit
Enter your choice: 3
Queue is empty

===== QUEUE USING SINGLY LINKED LIST =====
1. Enqueue
2. Dequeue
3. Display
4. Exit
Enter your choice: 1
Enter data: 10
Element inserted in the queue

===== QUEUE USING SINGLY LINKED LIST =====
1. Enqueue
2. Dequeue
3. Display
4. Exit
Enter your choice: 1
Enter data: 20
Element inserted in the queue

===== QUEUE USING SINGLY LINKED LIST =====
1. Enqueue
2. Dequeue
3. Display
4. Exit
Enter your choice: 1
Enter data: 30
Element inserted in the queue

===== QUEUE USING SINGLY LINKED LIST =====
1. Enqueue
2. Dequeue
3. Display
4. Exit
Enter your choice: 3
Queue: 10 20 30

===== QUEUE USING SINGLY LINKED LIST =====
1. Enqueue
2. Dequeue
3. Display
4. Exit
Enter your choice: 2
Element deleted from the queue

===== QUEUE USING SINGLY LINKED LIST =====
1. Enqueue
2. Dequeue
3. Display
4. Exit
Enter your choice: 4
