/* Snippet C - Infinite loop fixed:
   count++ is increment operator and "count > 0" made count grow forever never became false.
   count-- makes it move toward 0 and the loop ends. */
#include <stdio.h>

int main() {
    int count = 5;

    printf("Starting countdown:\n");

    while (count > 0) {
        printf("Count: %d\n", count);
        count--;
    }

    printf("Done!\n");

    return 0;
}
