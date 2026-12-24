#include<stdio.h>
int main()
{
    int a[10][10],b[10][10],c[10][10];
    int i,j,k,row,col;
    printf("enter number of rows and columns: ");
    scanf("%d %d",&row,&col);
    printf("enter elements of first matrix:\n");
    for(i=0; i<row; i++)
    {
        for(j=0; j<col; j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    printf("enter elements of second matrix:\n");
    for(i=0; i<row; i++)
    {
        for(j=0; j<col; j++)
        {
            scanf("%d",&b[i][j]);
        }
    }
    for(i=0; i<row; i++)
    {
        for(j=0; j<col; j++)
        {
            c[i][j]=0;
            for( k=0; k<col; k++)
            {
                c[i][j]=c[i][j]+a[i][j]*b[i][j];
            }
        }
    }
    printf("resultant matrix:\n");
    for(i=0; i<row; i++)
    {
        for(j=0; j<col; j++)
        {
            printf("%d\t",c[i][j]);
        }
        printf("\n");
    }
    return 0;
}
