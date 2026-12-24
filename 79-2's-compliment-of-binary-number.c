#include<stdio.h>
int main()
{
    int a[100], n,i;
    printf("Enter the number of bits: ");
    scanf("%d",&n);
    printf("Enter binary numbers(0s and 1s):");
    for(i=0; i<n; i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0; i<n; i++)
    {
        if(a[i]==0)
            a[i]=1;
        else
        a[i]=0;
    }
    for(i=n-1; i>=0; i--)
    {
        if(a[i]==0)
        {
            a[i]=1;
            break;
        }
        else
            {
            a[i]=0;
        }
    }
printf("2'S Compliment:");
for(i=0; i<n; i++)
{
    printf("%d",a[i]);
}
return 0;
}
