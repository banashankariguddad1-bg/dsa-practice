#include<stdio.h>

int main(){
    int number;
    printf("Enter a number:");
    scanf("%d",&number);
    
    if(number>=1 && number<=10)
    {  printf("%d is in the range of 1 to 10.\n",number);
    }
    else if(number>=11 && number<=20)
    { printf("%d is not in the range of 11 to 20.\n",number);
    }
    else
    { printf("%d is greater than 20.\n",number);
    }
    return 0;}