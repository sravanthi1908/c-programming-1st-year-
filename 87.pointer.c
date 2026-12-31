#include<stdio.h>
int main()
{
    char str[100];
    char *p;
    int lower=0, upper=0, digit=0, other=0;
    printf("enter a string:");
    scanf("%s",str);
    p=str;
    while(*p!='\0')
    {
        if(*p>='a' && *p<='z')
            lower++;
        else if(*p>='A' && *p<='Z')
            upper++;
        else if(*p>='0' && *p<=9)
            digit++;
        else
            other++;
        p++;
    }
    printf("lowercase letters=%d\n",lower);
    printf("uppercase letters=%d\n",upper);
    printf("digits=%d\n",digit);
    printf("other characters=%d\n",other);
    return 0;
}
