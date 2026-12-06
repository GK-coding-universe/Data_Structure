#include<stdio.h>
#include<conio.h>
void main()
{
int a[10],key,i,n;
clrscr();
printf("Enter no. of elements:");
scanf("%d",&n);

printf("Enter the array:");
for(i=0;i<n;i++)
scanf("%d",&a[i]);
printf("Enter key to search:",key);
scanf("%d",&key);

for(i=0;i<n;i++)
{
if(a[i]==key)
{
printf("Key found at position %d",i+1);
return;
}
}
printf("Key not found");
getch();
}

/*  Output

Enter no. of elements:5
Enter the array:3 4 5 2 1
Enter key to search:2
Key found at position 4

Enter no. of elements:5
Enter the array:3 4 5 2 1
Enter key to search:10
Key not found

*/







































