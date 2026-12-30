#include<stdio.h>
int main()
{
int n,original,r,sum=0;
printf("enter number n: ");
scanf("%d",&n);
original=n;
while(n>0)
{
r=n%10;
sum=sum*10+r;
n=n/10;
}
if(sum==original)
{
printf("palindrome");
}
else
{
printf("not palindrome");
}
return 0;
}