#include<stdio.h>

int main(){
    int maths_marks, physics_marks, chemistry_marks;
    int total_marks;
    printf("Enter maths marks, physics marks, chemistry marks: ");
    scanf("%d",&maths_marks);
    scanf("%d",&physics_marks);
    scanf("%d",&chemistry_marks);
    total_marks = maths_marks + physics_marks + chemistry_marks;
    printf("sum of marks(%d + %d + %d) = %d\n", maths_marks, physics_marks, chemistry_marks, total_marks);
    if (maths_marks>=60 && physics_marks>=50 && chemistry_marks>=40 && total_marks>=200)
    printf("Student is eligible for admission.\n");

    else
    printf("Student is not eligible for admission.");
    return 0;}