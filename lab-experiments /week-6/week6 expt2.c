#include<stdio.h>

void main()
{
int i=1,n,c;
printf("enter the number: ");
scanf("%d",&n);
for(c=0;i<=n;i++)
{
if (n%i==0)
c++;
}
if (c==2)
printf(" %d is a prime number",n);
else
printf(" %d is not a prime number",n);

}