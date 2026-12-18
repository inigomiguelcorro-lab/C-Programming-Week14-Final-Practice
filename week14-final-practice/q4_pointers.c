
/* Name: INIGO MIGUEL CORRO
   Section: B182
   Question 4: Pointers and Memory Fundamentals */

#include <stdio.h>

// Function to swap two numbers
void swap(int *a, int *b) {
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x, y;

    // Input two integers
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    // Display before swapping
    printf("Before: x=%d y=%d\n", x, y);

    // Call swap function
    swap(&x, &y);

    // Display after swapping
    printf("After:  x=%d y=%d\n", x, y);

    // Display address of x
    printf("Address of x: %p\n", (void *)&x);

    return 0;
}
