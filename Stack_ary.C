#include<stdio.h>
#include<conio.h>
#define Max 5

int stack[Max] , top=-1;
int i,val;

int stack_empty()
{
 if(top==-1)
 {
   return(1);
   }
   else
   {
      return(0);
   }
}


 int  stack_full()
 {
   if (top==Max-1)
   {
     return(1);
     }
     else
     {
       return(0);
     }
}

void push ( int val)
{
  if(!stack_full())
  {
  top++;
  stack[top]=val;
  printf("Element eneterd",val);
  }
  else
  {
  printf("stack is full");
  }
}


void pop()
{
  if (!stack_empty())
  {
  printf("Popped element is %d",stack[top]);
   top--;
   }
   else
   {
    printf("stack is uderflow");
    }
}


int peek()
{
  if (!stack_empty())
  {
   return ( stack[top]);
   }
   return(-1);
}


void display()
{
   if (!stack_empty())
    {
      printf("Elements are:");
      for(i=top ; i>0 ; i--)
      printf("\n%d",stack[i]);
      }
      else
	{
	    printf("stack underflow");
	}

}




void main()
{
 int ch;
 clrscr();
 do
 {
   printf("1.Push\n 2.Pop\n 3.Peek\n 4.Display\n 5.exit");
   scanf("%d",&ch);

   switch(ch)
   {
     case 1 : printf("Enter no");
     scanf("%d",&val);
     push(val);
     break;

     case 2 : pop();
     break;

     case 3 : if ( peek()==-1)
	      printf("stack empty");
	      else
	      printf("The top element is %d",peek());
     break;

     case 4 : display();
     break;

     default : printf("Invalid choice");
   }
 } while(ch<=5);
 getch();
 }








