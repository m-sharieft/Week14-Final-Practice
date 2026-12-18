
/* Name: Mohammad Sharief N. Tocalo
   Section: B182
   Question 4: Pointers and Memory Fundamentals */

#include <stdio.h>

// Function to swap two numbers
void swap(int *a, int *b) {
    int temp;

    // Save the value stored at the memory address in a.
    temp = *a;
    // Copy the value at b into the memory location pointed to by a.
    *a = *b;
    // Place the saved value into the memory location pointed to by b.
    *b = temp;
}

int main() {
    int x, y;

    // Input two integers
    printf("Enter two numbers: ");
    // Read two integers; & passes their memory addresses to scanf.
    scanf("%d %d", &x, &y);

    // Display before swapping
    printf("Before: x=%d y=%d\n", x, y);

    // Call swap function
    // Pass both addresses so swap can change the original variables.
    swap(&x, &y);

    // Display after swapping
    printf("After:  x=%d y=%d\n", x, y);

    // Display address of x
    // Display the memory address where x is stored.
    printf("Address of x: %p\n", (void *)&x);

    return 0;
}