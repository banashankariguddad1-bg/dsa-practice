#include<stdio.h>
int main (){
    int a=3,b=5;
    int temp;
    printf("before swap: a=%d,b=%d\n",a,b);

    // swap a and b
    temp=a;
    a=b;   
    b=temp;
    printf("after swap: a=%d,b=%d\n",a,b);
    return 0;
}