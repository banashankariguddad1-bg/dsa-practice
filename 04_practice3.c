#include <stdio.h>
//marks(0-100)
int main()
{
    int marks;
    printf("Enter marks:");
    scanf("%d", &marks);

    if (marks >= 90 && marks <= 100)
    {
        printf("Grade A");
    }
    else if (marks >= 75 && marks < 90)
    {
        printf("Grade B");
    }
    else if (marks >= 60 && marks < 75)
    {
        printf("Grade C");
    }
    else if (marks >= 0 && marks < 60)
    {
        printf("Grade D");
    }
    return 0;
}