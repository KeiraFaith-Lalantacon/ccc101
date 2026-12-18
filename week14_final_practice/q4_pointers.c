//* LALANTACON, KEIRA FAITH G. *//
//* SECTION: B182 *//
//* COURSE: CC101 *//

#include "stdio.h"

void swap(int *k, int *y) { //Exchanges the values of two variables using pointers
    int temp; //Temporary variable used to store a value swapping
    temp = *k; //Saves the value pointed to by k 
    *k = *y; //Copies the value pointed to by y into the location of k
    *y = temp; //Places the original value of k into the location of y
}

int main() {
    int f, l; 

    printf("Enter two numbers (f l): ");
    scanf("%d %d", &f, &l);

    printf("Before: f=%d l=%d\n", f, l); //Displays the original value before swapping

    swap(&f, &l); //Call the swap() function

    printf("After:  f=%d l=%d\n", f, l); //Displays the value after they have been exchanged

    printf("Address of x: %p\n", (void *)&f); //Display the memory address of the variable f

    return 0;
}
