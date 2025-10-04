#include <stdio.h>
#include <string.h>

int main(){

    /* you don't want to create variables without assigning any values to them, because in C the PC might assign them a memory addres that already has a value. It's fine if you make sure you assign something later, but just to be safe it's better to assign them a value at the start.
    int age;
    float gpa;
    char grade;
    char name[30];
    */

    int age = 0;
    float gpa = 0.0f;
    char grade = '\0'; // this is a null terminator, it will clear any values that might be in the assigned memory addres
    char name[30] = ""; // it's an empty string, but it takes 30 bytes of memory (good for assigning something longer later)
    
    printf("Enter your age: ");
    scanf("%d", &age); // the & means at the addres of:

    printf("Enter your gpa: ");
    scanf("%f", &gpa);

    printf("Enter your grade: ");
    scanf(" %c", &grade); // here we add a space so it ignores any new line characters from the previous input (when you type for exapmle 3.2 and hit enter, you actually type 3.2\n. The 3.2 is used for the gpa, but the \n stays in the buffer.
                          // If you don't do anything with it, the next scanf will take the \n as input and the user won't be able to input anything)

    getchar(); // this does the same thing as adding the space before %c in the previous scanf
    printf("Enter your name: ");
    //scanf("%s", &name);
    fgets(name, sizeof(name), stdin);
    name[strlen(name) - 1] = '\0'; // the fgets method ends the string with a \n, so if the user inputs "Adam Smith" it will actually be "Adam Smith\n", so if you display it, it will add an empty line below the string. That's why we change it to a null terminator,
                                   // so when it displays it will not make a new line after

    printf("%s\n",name);
    printf("%d\n",age);
    printf("%f\n",gpa);
    printf("%c\n",grade);

    printf("%d%.2f%c%s\n", age, gpa, grade, name); // you can chain variables together in a print statement 
    return 0;
}