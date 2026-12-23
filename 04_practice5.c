#include<stdio.h>

int main(){
    int a,b,choice;

    printf("Enter first number:");
    scanf("%d", &a);

    printf("Enter second number:");
    scanf("%d", &b);

    printf("Enter operation (1-Add, 2-Subtract, 3-Multiply, 4-Divide, 5-Reminder, 6-Modulus): ");
    scanf("%d",&choice);

    switch(choice){
        case 1:
            printf("Addition: %d\n",a+b);
            break;
        case 2:
            printf("Subtraction:%d\n",a-b);
            break;
        case 3:
            printf("Multiplication:%d\n",a*b);
            break;
        case 4:
            printf("Division:%d\n",a/b);
            break;
        case 5:
            printf("reminder:%d\n",a%b);
            break;
        case 6:
            printf("Modulus:%d\n",a%b);
            break;
    }
    return 0;}