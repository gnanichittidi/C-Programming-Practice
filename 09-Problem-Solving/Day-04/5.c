#include<stdio.h>
int main()
{
int i,n,r,sum=0;
printf("enter number n: ");
scanf("%d",&n);
while(n!=0)
{
r=n%10;
sum=sum*10+r;
n=n/10;
}
printf("reversed number: %d\n", sum);       
return 0;
}