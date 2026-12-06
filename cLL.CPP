#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *last = NULL;

void create()
{
    int n, i, val;
    struct node *newnode;

    printf("\nEnter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
	printf("Enter data: ");
	scanf("%d", &val);

	newnode = (struct node *)malloc(sizeof(struct node));
	newnode->data = val;

	if(last == NULL)
	{
	    last = newnode;
	    newnode->next = last;
	}
	else
	{
	    newnode->next = last->next;
	    last->next = newnode;
	    last = newnode;
	}
    }
}

void display()
{
    struct node *temp;

    if(last == NULL)
    {
	printf("\nList is empty");
	return;
    }

    temp = last->next;

    printf("\nCircular Linked List: ");

    do
    {
	printf("%d ", temp->data);
	temp = temp->next;
    } while(temp != last->next);
}

void insertBeg()
{
    int val;
    struct node *newnode;

    printf("\nEnter data: ");
    scanf("%d", &val);
    printf("Element entered in the list");

    newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = val;

    if(last == NULL)
    {
	last = newnode;
	newnode->next = last;
    }
    else
    {
	newnode->next = last->next;
	last->next = newnode;
    }
}

void insertEnd()
{
    int val;
    struct node *newnode;

    printf("\nEnter data: ");
    scanf("%d", &val);
    printf("Element entered in the list");

    newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = val;

    if(last == NULL)
    {
	last = newnode;
	newnode->next = last;
    }
    else
    {
	newnode->next = last->next;
	last->next = newnode;
	last = newnode;
    }
}

void insertmid()
{
    int mid, i, val;
    struct node *newnode, *temp;

    printf("\nEnter position: ");
    scanf("%d", &mid);

    if(mid == 1)
    {
	insertBeg();
	return;
    }

    printf("Enter data: ");
    scanf("%d", &val);

    if(last == NULL)
    {
	printf("\nList is empty");
	return;
    }

    newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = val;

    temp = last->next;

    for(i = 1; i < mid - 1; i++)
    {
	temp = temp->next;

	if(temp == last->next)
	{
	    printf("\nInvalid position");
	    free(newnode);
	    return;
	}
    }

    newnode->next = temp->next;
    temp->next = newnode;

    if(temp == last)
	last = newnode;
    printf("Element entered in the list");

}

void deleteBeg()
{
    struct node *temp;

    if(last == NULL)
    {
	printf("\nList is empty");
	return;
    }

    temp = last->next;

    if(temp == last)
	last = NULL;
    else
	last->next = temp->next;

    free(temp);
    printf("Element deleted from the list");
}

void deleteEnd()
{
    struct node *temp;

    if(last == NULL)
    {
	printf("\nList is empty");
	return;
    }

    if(last->next == last)
    {
	free(last);
	last = NULL;
	printf("Element deleted from the list");
	return;
    }

    temp = last->next;

    while(temp->next != last)
	temp = temp->next;

    temp->next = last->next;
    free(last);
    last = temp;

    printf("Element deleted from the list");
}

void deletemid()
{
    int mid, i;
    struct node *temp, *del;

    if(last == NULL)
    {
	printf("\nList is empty");
	return;
    }

    printf("\nEnter position: ");
    scanf("%d", &mid);

    if(mid == 1)
    {
	deleteBeg();
	return;
    }

    temp = last->next;

    for(i = 1; i < mid - 1; i++)
    {
	temp = temp->next;

	if(temp == last)
	{
	    printf("\nInvalid position");
	    return;
	}
    }

    del = temp->next;

    if(del == last)
	last = temp;

    temp->next = del->next;

    free(del);
    printf("Element deleted from the list");
}

void main()
{
    int ch;

    clrscr();

    do
    {
	printf("\n\n===== CIRCULAR LINKED LIST =====");
	printf("\n1. Create");
	printf("\n2. Display");
	printf("\n3. Insert at Beginning");
	printf("\n4. Insert at End");
	printf("\n5. Insert at Position");
	printf("\n6. Delete from Beginning");
	printf("\n7. Delete from End");
	printf("\n8. Delete from Position");
	printf("\n9. Exit");

	printf("\n\nEnter your choice: ");
	scanf("%d", &ch);

	switch(ch)
	{
	    case 1: create(); break;
	    case 2: display(); break;
	    case 3: insertBeg(); break;
	    case 4: insertEnd(); break;
	    case 5: insertmid(); break;
	    case 6: deleteBeg(); break;
	    case 7: deleteEnd(); break;
	    case 8: deletemid(); break;
	    case 9: exit(0);
	    default: printf("\nInvalid choice");
	}

    } while(ch != 9);

    getch();
}
/*OUTPUT
===== CIRCULAR LINKED LIST =====
1. Create
2. Display
3. Insert at Beginning
4. Insert at End
5. Insert at Position
6. Delete from Beginning
7. Delete from End
8. Delete from Position
9. Exit

Enter your choice: 2

List is empty


===== CIRCULAR LINKED LIST =====
1. Create
2. Display
3. Insert at Beginning
4. Insert at End
5. Insert at Position
6. Delete from Beginning
7. Delete from End
8. Delete from Position
9. Exit

Enter your choice: 1

Enter number of nodes: 3
Enter data: 10
Enter data: 20
Enter data: 30


===== CIRCULAR LINKED LIST =====
1. Create
2. Display
3. Insert at Beginning
4. Insert at End
5. Insert at Position
6. Delete from Beginning
7. Delete from End
8. Delete from Position
9. Exit

Enter your choice: 3

Enter data: 5
Element entered in the list


===== CIRCULAR LINKED LIST =====
1. Create
2. Display
3. Insert at Beginning
4. Insert at End
5. Insert at Position
6. Delete from Beginning
7. Delete from End
8. Delete from Position
9. Exit

Enter your choice: 4

Enter data: 40
Element entered in the list

===== CIRCULAR LINKED LIST =====
1. Create
2. Display
3. Insert at Beginning
4. Insert at End
5. Insert at Position
6. Delete from Beginning
7. Delete from End
8. Delete from Position
9. Exit

Enter your choice: 5

Enter position: 3
Enter data: 15
Element entered in the list



===== CIRCULAR LINKED LIST =====
1. Create
2. Display
3. Insert at Beginning
4. Insert at End
5. Insert at Position
6. Delete from Beginning
7. Delete from End
8. Delete from Position
9. Exit

Enter your choice: 5

Enter position: 10
Enter data: 50
Invalid position

===== CIRCULAR LINKED LIST =====
1. Create
2. Display
3. Insert at Beginning
4. Insert at End
5. Insert at Position
6. Delete from Beginning
7. Delete from End
8. Delete from Position
9. Exit

Enter your choice: 2

Circular Linked List: 5 10 15 20 30 40


===== CIRCULAR LINKED LIST =====
1. Create
2. Display
3. Insert at Beginning
4. Insert at End
5. Insert at Position
6. Delete from Beginning
7. Delete from End
8. Delete from Position
9. Exit

Enter your choice: 6

Element deleted from the list


===== CIRCULAR LINKED LIST =====
1. Create
2. Display
3. Insert at Beginning
4. Insert at End
5. Insert at Position
6. Delete from Beginning
7. Delete from End
8. Delete from Position
9. Exit

Enter your choice: 7

Element deleted from the list


===== CIRCULAR LINKED LIST =====
1. Create
2. Display
3. Insert at Beginning
4. Insert at End
5. Insert at Position
6. Delete from Beginning
7. Delete from End
8. Delete from Position
9. Exit

Enter your choice: 8

Enter position: 2
Element deleted from the list


===== CIRCULAR LINKED LIST =====
1. Create
2. Display
3. Insert at Beginning
4. Insert at End
5. Insert at Position
6. Delete from Beginning
7. Delete from End
8. Delete from Position
9. Exit

Enter your choice: 8

Enter position: 20
Invalid position

===== CIRCULAR LINKED LIST =====
1. Create
2. Display
3. Insert at Beginning
4. Insert at End
5. Insert at Position
6. Delete from Beginning
7. Delete from End
8. Delete from Position
9. Exit

Enter your choice: 2

Circular Linked List: 10 20 30

===== CIRCULAR LINKED LIST =====
1. Create
2. Display
3. Insert at Beginning
4. Insert at End
5. Insert at Position
6. Delete from Beginning
7. Delete from End
8. Delete from Position
9. Exit

Enter your choice: 9
