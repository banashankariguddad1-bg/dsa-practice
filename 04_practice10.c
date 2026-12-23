#include<stdio.h>

int main(){
    int marks;
    printf("Enter marks:");
    scanf("%d",&marks);
     
    switch (marks/10){
        case 1: //90-99
        printf("Grade: A\n");
        break;
        case 2: //80-89
        printf("Grade: B\n");
        break;
        case 3: //70-79
        printf("Grade: C\n");
        break;
        case 4: //60-69
        printf("Grade: D\n");
        break;
        
        if (marks<60) //less than 60
        printf("Grade: F\n");
        break;
    }
    return 0;}