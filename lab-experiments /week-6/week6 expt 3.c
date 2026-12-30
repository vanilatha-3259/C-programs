#include<stdio.h>
#include<math.h>
void main()
{
int i=0,n,r,o,c=0;
printf("enter the number: ");
scanf("%d",&n);
o=n;
for(;n!=0;i++)
{
r=n%10;
c=c*10+ r;
n=n/10;
}
if( c==o)
printf("%d is a palindrome",o);
else
printf("%d is not a palindrome",o);
}