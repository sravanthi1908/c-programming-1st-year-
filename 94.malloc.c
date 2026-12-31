#include<stdio.h>
#include<stdlib.h>
int main()
{
    int *a,n,i,sum=0;
    printf("enter number of elements:");
    scanf("%d",&n);
    a=(int*)malloc(n*sizeof(int));
    printf("enter array elements:\n");
    for(i=0; i<n; i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0; i<n; i++)
    {
        sum=sum+a[i];
    }
    printf("sum=%d",sum);
    free(a);
    return 0;
}
