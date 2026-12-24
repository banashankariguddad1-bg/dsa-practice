#include<stdio.h>

int main(){
    int sum =0;
    int n;
    printf("Enter a value of n: ");
    scanf("%d", &n);

    int i=1;
    while(i<=n){
        sum= sum+i;
        i++;
    }
        printf("Sum: %d\n", sum); 
     return 0;
}