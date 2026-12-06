#include<stdio.h>
#include<conio.h>
void main()
{
int a[10],n,i,j,min,temp;
clrscr();
printf("enter no. of element:");
scanf("%d",&n);
printf("enter element:");
for(i=0;i<n;i++)
scanf("%d",&a[i]);
for(i=0;i<n-1;i++)
{
min=i;
for(j=i+1;j<n;j++)
{
if(a[j]<a[min])
min=j;
}
temp=a[i];
a[i]=a[min];
a[min]=temp;
}
printf("Sorted array:");
for(i=0;i<n;i++)
printf("%d",a[i]);
getch();     }
/*
enter no. of element:5
enter element:4
6
2
7
3
Sorted array:23467 */