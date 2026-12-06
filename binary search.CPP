#include<stdio.h>
#include<conio.h>
void main()
{
int a[10],key,i,n,high,low,mid;
clrscr();
printf("Enter no. of elements:");
scanf("%d",&n);

printf("Enter the array:");
for(i=0;i<n;i++)
scanf("%d",&a[i]);

printf("Enter key to search:",key);
scanf("%d",&key);

low=0,high=n-1;
while(low<=high)
{
mid=(low+high)/2;
if(a[mid]==key)
{
 printf("Match found at position %d",mid+1);
 getch();
 return;
}
else if(a[mid]<key)
low=mid+1;
else
high=mid-1;
}
printf("Key not found");
getch();
}


/*Output
Enter no. of elements:4
Enter the array:11
12
13
14
Enter key to search:13
Match found at position 3

Enter no. of elements5
Enter the array:1
2
3
4
5
Enter key to search:10
Key not found







































*/
