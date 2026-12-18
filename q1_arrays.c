
/* Name: Mohammad Sharief N. Tocalo
   Section: B182
   Question 1: One-Dimensional Arrays */

#include <stdio.h>

#define SIZE 6

int main() {
    int scores[SIZE];
    int sum = 0;
    int highest, lowest;
    int highIndex = 0, lowIndex = 0;
    float average;
    int aboveAverage = 0;

    // Ask the user to enter six scores.
    printf("Enter 6 scores: ");

    // Read each score and add it to the running total.
    for (int i = 0; i < SIZE; i++) {
        scanf("%d", &scores[i]);
        sum += scores[i];
    }

    // Calculate the average; the cast allows decimal division.
    average = (float)sum / SIZE;

    // Start by treating the first score as both highest and lowest.
    highest = scores[0];
    lowest = scores[0];

    for (int i = 0; i < SIZE; i++) {
    // Update the highest score when a larger value is found.
        if (scores[i] > highest) {
            highest = scores[i];
    // Save the array position of the highest score.
            highIndex = i;
        }

        if (scores[i] < lowest) {
            lowest = scores[i];
    // Save the array position of the lowest score.
            lowIndex = i;
        }

        if (scores[i] > average) {
    // Count this score because it is greater than the average.
            aboveAverage++;
        }
    }

    // Display the calculated results.
    printf("Sum: %d\n", sum);
    printf("Average: %.2f\n", average);
    printf("Highest: %d at index %d\n", highest, highIndex);
    printf("Lowest: %d at index %d\n", lowest, lowIndex);
    printf("Scores above average: %d\n", aboveAverage);

    return 0;
}
