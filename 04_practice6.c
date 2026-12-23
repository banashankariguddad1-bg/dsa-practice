#include<stdio.h>

int main(){
   char ch;

     printf("Enter a character:");
     scanf("%c",&ch);

     //check if its an alphabet
     if ((ch >= 'A' && ch <='Z') || (ch>='a' && ch<='z'))
           // check if its a vowel
           if (ch=='A' || ch=='E' || ch=='I' || ch=='O' || ch=='U' || 
            ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u' ) {
                printf("%c is a vowel.",ch);
            }else{
                printf("%c is a consonant.",ch);
            }
            //check if its a digit
            else if (ch>='0' && ch<='9'){
                printf("%c is a digit.",ch);
            }
            //otherwise its a special character
            else{ 
                printf("%c is a special character.",ch);
            }
    return 0;}