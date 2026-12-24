#include<stdio.h>
int sum(int num)
{
    if(num)
        return(num+ sum(num-1));
    else
        return 0;
}
 int main()
 {
     int n;
     printf("enter how many numbers:");
     scanf("%d",&n);
     printf("sum of 1st %d natural numbers is %d\n",n,sum(n));
     return 0;
 }
