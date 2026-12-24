#include<stdio.h>
float add(float a, float b);
float subtract(float a, float b);
float multiply(float a, float b);
float divide(float a, float b);
int main()
{
    int choice;
    float num1, num2, result;
    do
    {
        printf("\n======MENU-DRIVEN CALCULATOR======\n");
        printf("1.Addition\n");
        printf("2.Subtraction\n");
        printf("3.Multiplication\n");
        printf("4.Division\n");
        printf("5.Exit\n");
        printf("Enter your choice:");
        scanf("%d", &choice);
        if(choice>=1 && choice<=4)
        {
            printf("Enter two numbers:");
            scanf("%f %f",&num1,&num2);
        }
    switch(choice)
    {
        case1:
            result=add(num1,num2);
            printf("result=%2f\n",result);
            break;

        case2:
            result=subtract(num1 ,num2);
            printf("result=%2f\n",result);
            break;

        case3:
            result=divide(num1 , num2);
            printf("result = 52f\n", result);
            break;

        case4:
            if(num2!=0)
            {
                result=divide(num1,num2);
                printf("result=%2f\n", result);
            }
            else{
                printf("error: Division by zero is not allowed\n");
            }
    break;
    case5:
        printf("exiting the calculator...\n");
        break;
    default:
        printf("Invalid choice! Please try again\n");
}
}while(choice!=5);
return 0;
}
float add(float a, float b)
{
    return a+b;
}
float subtraction(float a, float b)
{
    return a-b;
}
float multiply(float a, float b)
{
    return a*b;
}
float divide(float a, float b)
{
    return a/b;
}


