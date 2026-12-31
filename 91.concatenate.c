#include<stdio.h>
#include<string.h>
int main()
{
    char str1[50], str2[50];
    printf("enter first string:");
    scanf("%s",str1);
    printf("enter second string:");
    scanf("%s",str2);
    strcat(str1,str2);
    printf("concatenated string=%s",str1);
    return 0;
}
