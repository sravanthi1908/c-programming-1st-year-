#include<stdio.h>
int main()
{
    char str1[20],str2[20];
    char *p, *q;
    printf("enter a string:");
    scanf("%s",str1);
    p=str1;
    q=str2;
    while(*p!='\0')
    {
        *q=*p;
        p++;
        q++;
    }
    *q='\0';
    printf("copied string=%s",str2);
    return 0;
}
