#include<stdio.h>
#include<stdlib.h>
int main()
{
    int *ptr;
    ptr=(int *)malloc(sizeof(int));
    *ptr=10;
    printf("value=%d\n",*ptr);
    free(ptr);
    printf("value=%d\n",*ptr);
    return 0;
}
