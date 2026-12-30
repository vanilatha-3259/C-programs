#include <stdio.h>

int main() 
{
	int i,l,n=1,s,N;
	printf("how many lines of number pyramid would you like?: \n");
	scanf("%d",&l);
	for(i=1;i<l;i++)
	{
	    for(s=0;s<=l-i;s++)
	    {
	    printf(" ");
	    }
	    for(N=1;N<=i;N++)
	    {
	    printf("%d",n);
	    n++;
	    printf(" ");
	    }
	    printf("\n");
	}

}

