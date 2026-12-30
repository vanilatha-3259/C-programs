
#include <stdio.h>


int findMaximum(int a, int b, int c);
int findMinimum(int a, int b, int c);

int main() 
{
    int num1, num2, num3;
    int maximum, minimum;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &num1, &num2, &num3);

    maximum = findMaximum(num1, num2, num3);
    minimum = findMinimum(num1, num2, num3);

    printf("Maximum = %d\n", maximum);
    printf("Minimum = %d\n", minimum);

    return 0;
}
int findMaximum(int a, int b, int c) 
{
    int max = a;
    if (b > max) {
        max = b;
    }
    if (c > max) {
        max = c;
    }
    return max;
}


int findMinimum(int a, int b, int c) 
{
    int min = a;
    if (b < min) {
        min = b;
    }
    if (c < min) {
        min = c;
    }
    return min;
}



