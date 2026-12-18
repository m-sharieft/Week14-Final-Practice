/* Name: Mohammad Sharief N. Tocalo
   Section: B182
   Question 2: Applied Array Processing */

#include <stdio.h>

// Search for a target number
int linearSearch(const int a[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (a[i] == target) {
    // Return the position where the target was found.
            return i;
        }
    }

    // Return -1 when the target is not in the array.
    return -1;
}

// Sort the array using bubble sort
void bubbleSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
    // Swap neighboring values when they are in the wrong order.
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

int main() {
    int data[6] = {42, 15, 8, 23, 4, 16};
    int target;
    int result;

    // Display the array before searching and sorting.
    printf("Original: ");

    for (int i = 0; i < 6; i++) {
        printf("%d ", data[i]);
    }

    printf("\nEnter a number to search: ");
    scanf("%d", &target);

    // Search the array for the number entered by the user.
    result = linearSearch(data, 6, target);

    if (result != -1) {
        printf("Found %d at index %d\n", target, result);
    } else {
        printf("%d not found\n", target);
    }

    // Arrange the array values in ascending order.
    bubbleSort(data, 6);

    // Display the sorted array.
    printf("Sorted: ");

    for (int i = 0; i < 6; i++) {
        printf("%d ", data[i]);
    }

    printf("\n");

    return 0;
}