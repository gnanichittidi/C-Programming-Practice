#include<stdio.h>
int main()
{ 
int n,i,count=0;
printf("enter number n: ");
scanf("%d",&n);
if(n<2)
{
printf("not a prime number\n");
}
else
{
for(i=2;i<n;i++)
{
if(n%i==0)
{
count++;
}
}
if(count==0)
{
printf("prime number\n");
}
else
{
printf("not a prime number\n");
}
}
return 0;
}