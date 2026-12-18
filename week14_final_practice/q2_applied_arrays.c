//* LALANTACON, KEIRA FAITH G. *//
//* SECTION: B182 *//
//* COURSE: CC101 *//

#include "stdio.h"

//Searches for a specific number inside an array
int linearSearch(const int a[], int n, int lalantacon) {
    for (int i = 0; i < n; i++) { //Checks each element of the array, starting from index 0
        if (a[i] == lalantacon) { //Checks if the current array element matches the target number
            return i; //Returns the index where the number was found
        }
    }

    return -1; //Returns if the target number is not found
}


//Arrange the array elements from smallest to largest
void bubbleSort(int a[], int n) {
    int temp; //Temporary variable use for temporary number to swap

    for (int i = 0; i < n - 1; i++) { //Controls how many passes are needed to sort the array
        for (int j = 0; j < n - 1 - i; j++) { //Compares number to its neighbor in the array
            if (a[j] > a[j + 1]) { //Checks if the current number is greater than the next
                temp = a[j]; //Storage area
                a[j] = a[j + 1]; //Moves the next number to the current
                a[j + 1] = temp; //Places the stored number in the next
            }
        }
    }
}

int main() {
    int data[6] = {42, 15, 8, 23, 4, 16}; //Declares 6 numbers
    int lalantacon; //Store the number entered by the user
    int keira; //Stores the index returned by the linearSearch function

    printf("Original: ");
    for (int i = 0; i < 6; i++) { //Loops the six elements
        printf("%d ", data[i]);
    }

    printf("\nEnter a number: ");
    scanf("%d", &lalantacon);

    keira = linearSearch(data, 6, lalantacon); //Calls linearSearch to find the entered number

    if (keira != -1) { //Checks if the number was succesfully found
        printf("Found %d at index %d\n", lalantacon, keira);
    } else {
        printf("%d not found\n", lalantacon);
    }

    bubbleSort(data, 6); //calls bubbleSort to arrange the array in ascending order

    printf("Sorted: ");
    for (int i = 0; i < 6; i++) {
        printf("%d ", data[i]);
    }

    return 0;
}
