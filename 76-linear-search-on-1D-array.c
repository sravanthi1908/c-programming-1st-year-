#include<stdio.h>
void lsr(int a[], int n, int x);
int main()
{
    int a[100], n, i,x, pos=0;
    printf("Enter the no.of elements of an array:");
    scanf("%d",&n);
    printf("Enter the array elements:\n");
    for(i=0; i<n; i++)
    {
        scanf("%d",&a[i]);
    }
    printf("Enter the searching element:\n");
    scanf("%d",&x);
    for(i=0; i<n; i++)
    {
        if(x==a[i])
        {
            printf("Element found at index position of:%d",i);
            pos=1;
            break;
        }
    }
    if(pos==0)
        printf("Element not found");
    return 0;
}
