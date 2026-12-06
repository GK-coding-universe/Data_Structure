#include<stdio.h>
#include<conio.h>
void main()
{
int a[10],n,i,j,key;
clrscr();
printf("enter no. of element:");
scanf("%d",&n);
printf("enter element:");
for(i=0;i<n;i++)
scanf("%d",&a[i]);
for(i=1;i<=n-1;i++)
{
key=a[i];
j=i-1;
while(j>=0 && a[j]>key){
a[j+1]=a[j];
j--;
}
a[j+1]=key;
}
printf("Sorted array:");
for(i=0;i<n;i++)
printf("%d",a[i]);
getch();
}
/*enter no. of element:5
enter element:2                                                                 
7                                                                               
9                                                                               
6                                                                               
4                                                                               
Sorted array:24679
*/
                                                                                

                                                                                
                                                                                
                                                                                
                                                                                
                                                                                
                                                                                
                                                                                
                                                                                
                                                                                
                                                                                
                                                                                
                                                                                
                                                                                
                                                                                
                                                                                
