#include<stdio.h>

int main(){
    int marks;
    printf("Enter marks:");
    scanf("%d",&marks);
     
    switch (marks/10){
        case 10: //100
        case 9: //90-99
        printf("Grade: A\n");
        break;

        case 8: //80-89
        printf("Grade: B\n");
        break;

        case 7: //70-79
        case 6: //60-69
        printf("Grade: C\n");
        break;
        
        default: //0-59
        printf("Grade: D\n");
        break;
    }
    return 0;
}