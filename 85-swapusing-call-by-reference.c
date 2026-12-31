#include<stdio.h>
void swap(int *a, int *b);
int main()
{
    int a=100;
    int b=200;
    printf("\nvalue of a before swapping:%d",a);
    printf("\nvalue of b before swapping:%d",b);
    swap(&a,&b);
    printf("\nvalue of a after swapping:%d",a);
    printf("\nvalue of b after swapping:%d",b);
    return 0;
}
void swap(int *a, int *b)
{
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
}
