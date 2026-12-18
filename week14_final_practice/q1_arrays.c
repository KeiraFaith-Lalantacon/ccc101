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

//Asking for 6 number to enter// 
    printf("Enter 6 scores: ");

//Get the scores and calculate//
    for (int i = 0; i < SIZE; i++) {
        scanf("%d", &lalantacon[i]);
        sum += lalantacon[i];
    }

//Calculate the average of the scores//
    average = (double)sum / SIZE;

//Set the first score as the initial highest and lowest//
    highest = lalantacon[0];
    lowest = lalantacon[0];

//Find the highest and lowest score and their indexes//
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

//Count how many scores are above the average//
    for (int i = 0; i < SIZE; i++) {
        if (lalantacon[i] > average) {
            count++;
        }
    }

//Display all calculated results//
    printf("Sum: %d\n", sum);
    printf("Average: %.2f\n", average);
    printf("Highest: %d at index %d\n", highest, highIndex);
    printf("Lowest: %d at index %d\n", lowest, lowIndex);
    printf("Scores above average: %d\n", count);

    return 0;
}
