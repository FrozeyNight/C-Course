#include <stdio.h>
#include <stdbool.h>

int main(){

    int age = 25;
    printf("You are %d years old!\n", age);

    float gpa = 3.2;
    printf("Your gpa is: %f\n", gpa);
    printf("Actually, your gpa is: %.1f\n", gpa);

    // it's better to use doubles rather than floats, unless the program needs to be incredibly optimized for billions of calculations
    double pi = 3.1415926535897931;
    printf("The value of pi is: %lf\n", pi);
    printf("Actually, the value of pi is: %.15lf\n", pi); // C defaults to displaying 6 digits after the decimal point, so if you want more you need to use a format specifier

    char grade = 'B';
    printf("Your grade is: %c\n", grade);

    // Strings don't exist in C
    char name[] = "Patrick";
    printf("Hello %s!\n", name);

    // To use booleans you need to include stdbool.h
    bool isOnline = true;
    printf("%d", isOnline);

    return 0;
}