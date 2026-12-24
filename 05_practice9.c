#include<stdio.h>

int main(){
    int i,j;
    int n;
    printf("Enter the value of n: ");
    scanf("%d\n",&n);
    
    for(i=1; i<=4; i++){
        for(j=1; j<=n; j++){
            printf("* ");
        }
    printf("\n");}
    
    return 0;}