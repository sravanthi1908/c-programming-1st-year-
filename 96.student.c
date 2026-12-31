#include<stdio.h>
#include<stdlib.h>
int main(int argc, char*argv[0])
{
    int a,b,c,total;
    printf("student name:%s\n",argv[1]);
    a=atoi(argv[2]);
    b=atoi(argv[3]);
    c=atoi(argv[4]);
    total=a+b+c;
    printf("marks 1:%d\n",a);
    printf("marks 2:%d\n",b);
    printf("marks 3:%d\n",c);
    printf("total marks:%d\n",total);
    return 0;
}
