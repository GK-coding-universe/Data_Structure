#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

void insertFront()
{
    struct node *newnode;
    int val;

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter value: ");
    scanf("%d", &val);

    newnode->data = val;
    newnode->next = head;
    head = newnode;

    printf("Node inserted at front.\n");
}

void insertEnd()
{
    struct node *newnode, *temp;
    int val;

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter value: ");
    scanf("%d", &val);

    newnode->data = val;
    newnode->next = NULL;

    if (head == NULL)
    {
	head = newnode;
    }
    else
    {
	temp = head;

	while (temp->next != NULL)
	{
	    temp = temp->next;
	}

	temp->next = newnode;
    }

    printf("Node inserted at end.\n");
}

void insertMiddle()
{
    struct node *newnode, *temp;
    int val, pos, i;

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter position: ");
    scanf("%d", &pos);

    printf("Enter value: ");
    scanf("%d", &val);

    newnode->data = val;

    if (pos == 1)
    {
	newnode->next = head;
	head = newnode;
	printf("Node inserted.\n");
	return;
    }

    temp = head;

    for (i = 1; i < pos - 1 && temp != NULL; i++)
    {
	temp = temp->next;
    }

    if (temp == NULL)
    {
	printf("Invalid position.\n");
	free(newnode);
	return;
    }

    newnode->next = temp->next;
    temp->next = newnode;

    printf("Node inserted at position %d.\n", pos);
}

void deleteFront()
{
    struct node *temp;

    if (head == NULL)
    {
	printf("List is empty.\n");
	return;
    }

    temp = head;
    head = head->next;

    free(temp);

    printf("Node deleted from front.\n");
}

void deleteEnd()
{
    struct node *temp, *prev;

    if (head == NULL)
    {
	printf("List is empty.\n");
	return;
    }

    if (head->next == NULL)
    {
	free(head);
	head = NULL;
	printf("Node deleted from end.\n");
	return;
    }

    temp = head;

    while (temp->next != NULL)
    {
	prev = temp;
	temp = temp->next;
    }

    prev->next = NULL;
    free(temp);

    printf("Node deleted from end.\n");
}

void deleteMiddle()
{
    struct node *temp, *prev;
    int pos, i;

    if (head == NULL)
    {
	printf("List is empty.\n");
	return;
    }

    printf("Enter position to delete: ");
    scanf("%d", &pos);

    if (pos == 1)
    {
	temp = head;
	head = head->next;
	free(temp);
	printf("Node deleted.\n");
	return;
    }

    temp = head;

    for (i = 1; i < pos && temp != NULL; i++)
    {
	prev = temp;
	temp = temp->next;
    }

    if (temp == NULL)
    {
	printf("Invalid position.\n");
	return;
    }

    prev->next = temp->next;
    free(temp);

    printf("Node deleted from position %d.\n", pos);
}

void display()
{
    struct node *temp;

    if (head == NULL)
    {
	printf("List is empty.\n");
	return;
    }

    temp = head;

    printf("Linked List: ");

    while (temp != NULL)
    {
	printf("%d -> ", temp->data);
	temp = temp->next;
    }

    printf("NULL\n");
}

void main()
{
    int ch;

    clrscr();

    do
    {
	printf("\n===== SINGLY LINKED LIST =====\n");
	printf("1. Insert at Front\n");
	printf("2. Insert at End\n");
	printf("3. Insert in Middle\n");
	printf("4. Delete from Front\n");
	printf("5. Delete from End\n");
	printf("6. Delete from Middle\n");
	printf("7. Traversal\n");
	printf("8. Exit\n");

	printf("Enter your choice: ");
	scanf("%d", &ch);

	switch (ch)
	{
	    case 1:
		insertFront();
		break;

	    case 2:
		insertEnd();
		break;

	    case 3:
		insertMiddle();
		break;

	    case 4:
		deleteFront();
		break;

	    case 5:
		deleteEnd();
		break;

	    case 6:
		deleteMiddle();
		break;

	    case 7:
		display();
		break;

	    case 8:
		printf("Exiting...");
		break;

	    default:
		printf("Invalid choice.\n");
	}

    } while (ch != 8);

    getch();
}

/*OUTPUT

===== SINGLY LINKED LIST =====
1. Insert at Front
2. Insert at End
3. Insert at Middle
4. Delete from Front
5. Delete from End
6. Delete from Middle
7. Traversal
8. Exit

Enter choice: 1
Enter data: 3

===== SINGLY LINKED LIST =====
1. Insert at Front
2. Insert at End
3. Insert at Middle
4. Delete from Front
5. Delete from End
6. Delete from Middle
7. Traversal
8. Exit

Enter choice: 2
Enter data: 5

===== SINGLY LINKED LIST =====
1. Insert at Front
2. Insert at End
3. Insert at Middle
4. Delete from Front
5. Delete from End
6. Delete from Middle
7. Traversal
8. Exit

Enter choice: 3
Enter position: 3
Enter data: 6

===== SINGLY LINKED LIST =====
1. Insert at Front
2. Insert at End
3. Insert at Middle
4. Delete from Front
5. Delete from End
6. Delete from Middle
7. Traversal
8. Exit

Enter choice: 1
Enter data: 7

===== SINGLY LINKED LIST =====
1. Insert at Front
2. Insert at End
3. Insert at Middle
4. Delete from Front
5. Delete from End
6. Delete from Middle
7. Traversal
8. Exit

Enter choice: 7
Linked List: 7 -> 3 -> 5 -> 6 -> NULL

===== SINGLY LINKED LIST =====
1. Insert at Front
2. Insert at End
3. Insert at Middle
4. Delete from Front
5. Delete from End
6. Delete from Middle
7. Traversal
8. Exit

Enter choice: 4
Node deleted from front

===== SINGLY LINKED LIST =====
1. Insert at Front
2. Insert at End
3. Insert at Middle
4. Delete from Front
5. Delete from End
6. Delete from Middle
7. Traversal
8. Exit

Enter choice: 5
Node deleted from end

===== SINGLY LINKED LIST =====
1. Insert at Front
2. Insert at End
3. Insert at Middle
4. Delete from Front
5. Delete from End
6. Delete from Middle
7. Traversal
8. Exit

Enter choice: 6
Enter position to delete: 2
Node deleted from middle

===== SINGLY LINKED LIST =====
1. Insert at Front
2. Insert at End
3. Insert at Middle
4. Delete from Front
5. Delete from End
6. Delete from Middle
7. Traversal
8. Exit

Enter choice: 7
Linked List: 3 -> NULL

===== SINGLY LINKED LIST =====
1. Insert at Front
2. Insert at End
3. Insert at Middle
4. Delete from Front
5. Delete from End
6. Delete from Middle
7. Traversal
8. Exit

Enter choice: 8
Exiting...
*/
