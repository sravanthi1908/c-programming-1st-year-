#include<stdio.h>
int findMaximum(int a, int b , int c);
int findMinimum(int a, int b, int c);
int main()
{
    int num1, num2, num3;
    int maximum, minimum;
    printf("enter three numbers:");
    scanf("%d %d %d", &num1, &num2, &num3);

    maximum=findMaximum(num1, num2, num3);
    minimum=findMinimum(num1, num2, num3);
    printf("Maximum=%d\n",maximum);
    printf("Minimum=%d\n",minimum);
    return 0;
}
int findMaximum(int a, int b, int c)
{
    if(a>=b && a>=c)
        return a;
    else if(b>=a && b>=c)
        return b;
    else
        return c;
}
int findMinimum(int a, int b, int c)
{
    if(a<=b && a<=c)
        return a;
    else if (b<=a && b<=c)
        return b;
    else
        return c;
}
