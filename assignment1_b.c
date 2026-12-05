/* Snippet B - Logical error
A single '=' sets a value (assignment), which made marks become 40 and always count as true.
Changed '=' to '>=' so it checks if marks are 40 or more without changing the value. */
#include <stdio.h>

int main() {
    int marks = 35;

    printf("Checking student result...\n");

    if (marks >= 40) {
        printf("Student has passed!\n");
    } else {
        printf("Student has failed.\n");
    }

    return 0;
}
