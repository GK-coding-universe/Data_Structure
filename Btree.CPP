#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

struct node
{
  int data;
  struct node *left;
  struct node *right;
};

struct node *create()
{
   int val;
   struct node *newnode;

   printf("\nEnter data (-1 for no node): ");
   scanf("%d", &val);

   if(val == -1)
      return NULL;

   newnode = (struct node *)malloc(sizeof(struct node));

   newnode->data = val;

   printf("Enter left child of %d", val);
   newnode->left = create();

   printf("Enter right child of %d", val);
   newnode->right = create();

   return newnode;
}

void preorder(struct node *root)
{
   if (root != NULL)
   {
    printf("%d ",root -> data);
    preorder(root->left);
    preorder(root->right);
   }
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

void postorder(struct node *root)
{
   if (root!=NULL)
   {
    postorder(root->left);
    postorder(root->right);
    printf("%d ",root->data);
   }
}

void main()
{
   struct node *root;
   int ch;

   clrscr();

   printf("===BINARY TREE===");

   root=create();
   do
   {
     printf("\n\n===== BINARY TREE TRAVERSALS =====");
     printf("\n1. Preorder");
     printf("\n2. Inorder");
     printf("\n3. Postorder");
     printf("\n4. Exit");

     printf("\n\nEnter your choice: ");
     scanf("%d", &ch);

     switch(ch)
     {
      case 1:
	     printf("\nPreorder Traversal: ");
	     preorder(root);
	     break;

      case 2:
	     printf("\nInorder Traversal: ");
	     inorder(root);
	     break;

      case 3:
	     printf("\nPostorder Traversal: ");
	     postorder(root);
	     break;

      case 4:
	     exit(0);

      default:
	      printf("\nInvalid choice");
     }
   } while(ch != 4);

   getch();
}
/*===BINARY TREE===
Enter data (-1 for no node): 60
Enter left child of 60
Enter data (-1 for no node): 30
Enter left child of 30
Enter data (-1 for no node): 15
Enter left child of 15
Enter data (-1 for no node): 10
Enter left child of 10
Enter data (-1 for no node): -1
Enter right child of 10
Enter data (-1 for no node): -1
Enter right child of 15
Enter data (-1 for no node): 25
Enter left child of 25
Enter data (-1 for no node): -1
Enter right child of 25
Enter data (-1 for no node): -1
Enter right child of 30
Enter data (-1 for no node): 45
Enter left child of 45
Enter data (-1 for no node): -1
Enter right child of 45
Enter data (-1 for no node): 50
Enter left child of 50
Enter data (-1 for no node): -1
Enter right child of 50
Enter data (-1 for no node): -1
Enter right child of 60
Enter data (-1 for no node): 80
Enter left child of 80
Enter data (-1 for no node): 70
Enter left child of 70
Enter data (-1 for no node): -1
Enter right child of 70
Enter data (-1 for no node): 75
Enter left child of 75
Enter data (-1 for no node): -1
Enter right child of 75
Enter data (-1 for no node): -1
Enter right child of 80
Enter data (-1 for no node): 90
Enter left child of 90
Enter data (-1 for no node): -1
Enter right child of 90
Enter data (-1 for no node): -1


===== BINARY TREE TRAVERSALS =====
1. Preorder
2. Inorder
3. Postorder
4. Exit

Enter your choice: 1

Preorder Traversal: 60 30 15 10 25 45 50 80 70 75 90

===== BINARY TREE TRAVERSALS =====
1. Preorder
2. Inorder
3. Postorder
4. Exit

Enter your choice: 2

Inorder Traversal: 10 15 25 30 45 50 60 70 75 80 90

===== BINARY TREE TRAVERSALS =====
1. Preorder
2. Inorder
3. Postorder
4. Exit

Enter your choice: 3

Postorder Traversal: 10 25 15 50 45 30 75 70 90 80 60

===== BINARY TREE TRAVERSALS =====
1. Preorder
2. Inorder
3. Postorder
4. Exit

Enter your choice: 4
*/