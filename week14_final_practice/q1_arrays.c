//* LALANTACON, KEIRA FAITH G. *//
//* SECTION: B182 *//
//* COURSE: CC101 *//

#include "stdio.h"

#define SIZE 6

int main() {
    int lalantacon[SIZE];
    int sum = 0;
    int highest, lowest;
    int highIndex = 0, lowIndex = 0;
    int count = 0;
    double average;

    printf("Enter 6 scores: ");

    for (int i = 0; i < SIZE; i++) {
        scanf("%d", &lalantacon[i]);
        sum += lalantacon[i];
    }

    average = (double)sum / SIZE;

    highest = lalantacon[0];
    lowest = lalantacon[0];

    for (int i = 1; i < SIZE; i++) {
        if (lalantacon[i] > highest) {
            highest = lalantacon[i];
            highIndex = i;
        }

        if (lalantacon[i] < lowest) {
            lowest = lalantacon[i];
            lowIndex = i;
        }
    }

    for (int i = 0; i < SIZE; i++) {
        if (lalantacon[i] > average) {
            count++;
        }
    }

    printf("Sum: %d\n", sum);
    printf("Average: %.2f\n", average);
    printf("Highest: %d at index %d\n", highest, highIndex);
    printf("Lowest: %d at index %d\n", lowest, lowIndex);
    printf("Scores above average: %d\n", count);

    return 0;
}
