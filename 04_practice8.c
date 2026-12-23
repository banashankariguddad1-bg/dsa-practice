#include<stdio.h>

int main(){
    char username;
    int password;
    printf("Enter username, password:");
    scanf("%c\n %d\n",&username ,&password);

    if(username=='K'&& password==4)
   { printf("Login Successful.\n");
}
    else
   { printf("Login Failed.\n");
}
    return 0;
}