#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
#define MAX 5

int stack [MAX], top = -1;

int stack_empty()
{
if(top == -1)
return 1;
else
return 0;
}

int stack_full()
{
if (top == MAX -1)
return 1;
else
return 0;
}

void push(int val)
{
if (stack_full())
{
printf("Stack OVERFLOW!\n");
}
else
{
top++;
stack[top] = val;
printf("%d inserted successfully \n",val);
}
}

int pop()
{
int val;
if(stack_empty())

{
printf("Stack Underflow!\n");
return -1;
}
else
{
val = stack[top];
top--;
return val;
}
}

int peek()
{
if(stack_empty())
{
printf("Stack is Empty!\n");
return -1;
}
else
{
return stack [top];
}
}
void display()
{
int i;
if (stack_empty())
{
printf("Stack Underflow!\n");
}
else
{
printf("Stack elements are:\n");
for(i=top;i>=0;i--)
{
printf("%d\n",stack[i]);
}
}
}

void main()
{
int ch, val;
clrscr();

do
{
printf("\nSTACK MENU:\n1.PUSH\n2.POP\n3.PEEK\n4.DISPLAY\n5.EXIT");

printf("\nENTER CHOICE:");
scanf("%d",&ch);

switch(ch)
{
case 1:
printf("Element to push:");
scanf("%d",&val);
push(val);
break;

case 2:
val=pop();
if(val!=-1)
printf("Deleted element:%d\n",val);
break;

case 3:
val=peek();
if(val!=-1)
printf("Top element:%d\n");
break;

case 4:
display();
break;

case 5:
printf("Exiting program.....");
exit(0);

default:
printf("Invalid Choice\n");
}
}while(ch<=5);
getch();
}
/*Output
1.PUSH
2.POP
3.PEEK
4.DISPLAY
5.EXITENTER CHOICE:3
Top element:13

STACK MENU:
1.PUSH
2.POP
3.PEEK
4.DISPLAY
5.EXITENTER CHOICE:4
Stack elements are:
13
12

STACK MENU:
1.PUSH
2.POP
3.PEEK
4.DISPLAY
5.EXITENTER CHOICE:7
Invalid Choice


STACK MENU:
1.PUSH
2.POP
3.PEEK
4.DISPLAY
5.EXIT
ENTER CHOICE:1
Element to push:5
5 inserted successfully

STACK MENU:
1.PUSH
2.POP
3.PEEK
4.DISPLAY
5.EXIT
ENTER CHOICE:5
Exiting program.....
2.POP
3.PEEK
4.DISPLAY
5.EXIT
ENTER CHOICE:1
Element to push:3
3 inserted successfully

STACK MENU:
1.PUSH
2.POP
3.PEEK
4.DISPLAY
5.EXIT
ENTER CHOICE:2
Deleted element:3

STACK MENU:
1.PUSH
2.POP
3.PEEK
4.DISPLAY
5.EXIT
ENTER CHOICE:5
Exiting program.....
2.POP
3.PEEK
4.DISPLAY
5.EXIT
ENTER CHOICE:1
Element to push:3
3 inserted successfully

STACK MENU:
1.PUSH
2.POP
3.PEEK
4.DISPLAY
5.EXIT
ENTER CHOICE:2
Deleted element:3

STACK MENU:
1.PUSH
2.POP
3.PEEK
4.DISPLAY
5.EXIT
ENTER CHOICE:5
Exiting program.....








*/