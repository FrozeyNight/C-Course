#include <stdio.h>

void hello(char name[]); // This allows the main fuction to be higher up (better readability and considered good practice)

int main(){

    hello("Code Bro");

    return 0;
}

void hello(char name[]){
    printf("Hello %s\n", name);
}