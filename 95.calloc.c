#include<stdio.h>
#include<stdlib.h>
int main()
{
    int *roll, *marks;
    int n, i;
    printf("enter number of students:");
    scanf("%d",&n);
    roll=(int *)calloc(n,sizeof(int));
    marks=(int*)calloc(n,sizeof(int));
    printf("enter roll numbers and marks:\n");
    for(i=0; i<n; i++)
    {
        scanf("%d %d",&roll[i],&marks[i]);
    }
    printf("\nfailed students:\n");
    for(i=0; i<n; i++)
    {
        if(marks[i]<40)
        {
            printf("roll no=%d, marks=%d\n",roll[i],marks[i]);
        }
    }
    free(roll);
    free(marks);
    return 0;
}
