/* Snippet A - Syntax errors
   1. semicolon (;) is missing after "int age"
   2. scanf needs address operator (&) to store variable */
#include <stdio.h>

int main() {
    int age;

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Your age is %d\n", age);

    return 0;
}
