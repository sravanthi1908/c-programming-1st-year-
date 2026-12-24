#include<stdio.h>
int main()
{
    int a[100],n,i,j;
    printf("Enter number of elements: ");
    scanf("%d",&n);
    printf("Enter array elements:\n");
    for(i=0; i<n; i++)
    {
        scanf("%d",&a[i]);
    }
    printf("Array without duplicates:\n");
    for(i=0; i<n; i++)
    {
        for(j=0; j<1; j++)
        {
            if(a[i]==a[j])
                break;
        }
        if(i==j)
            printf("%d ",a[i]);
    }
    return 0;
}
