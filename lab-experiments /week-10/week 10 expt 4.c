
#include <stdio.h>
void main()
{

int sub [5]={6,5,10,30,1},i,c,j;
for(j=0;j<=3;j++)
{
for (i=0;i<=3;i++)
{
if (sub[i]>sub[i+1])
{
c=sub[i];
sub[i]=sub[i+1];
sub[i+1]=c;
printf("\n%d %d %d %d %d",sub[0],sub[1],sub[2],sub[3],sub[4]);
}
}
}
}
    
