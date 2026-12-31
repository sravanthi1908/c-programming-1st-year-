#include<stdio.h>
#include<stdlib.h>
int main()
{
    int *a, n, i;
    printf("enter initial size:");
    scanf("%d",&n);
    a=(int*)malloc(n*sizeof(int));
    printf("enter array elements:\n");
    for(i=0; i<n; i++)
    {
        scanf("%d",&a[i]);
    }
    printf("enter new size:");
    scanf("%d",&n);
    a=(int*)realloc(a,n*sizeof(int));
    printf("enter new elements:\n");
    for(i=0; i<n; i++)
    {
        scanf("%d",&a[i]);
    }
    printf("array elements are:\n");
    for(i=0; i<n; i++)
    {
        printf("%d",a[i]);
    }
    free(a);
    return 0;
}
