#include<stdio.h>
int main()
{
    int a[10],n,j,i,temp;
    printf("enter n value of array:");
    scanf("%d",&n);
    printf("enter array elements:\n");
    for(i=0; i,n; i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0; i<n; i++)
    {
        for(j=0; j<n-i-1; j++)
        {
            if(a[j]>a[j+1])
            {
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
    printf("the sorted array elements are:\n");
    for(i=0; i<n; i++)
    {
        printf("%d ",a[i]);
    }
    return 0;
}

