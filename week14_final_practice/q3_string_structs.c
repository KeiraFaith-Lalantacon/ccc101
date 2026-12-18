//* LALANTACON, KEIRA FAITH G. *//
//* SECTION: B182 *//
//* COURSE: CC101 *//

#include "stdio.h"
#include "string.h"

struct Lalantacon {
    char name[30]; //Stores te name of a student maximum of 29 char
    int score;
};

int main() {
    struct Lalantacon list[4] = { //Creates an array of 4 structures
        {"Alexi Caumban", 99},
        {"Jushidlen Tampus", 101},
        {"Leigh Gelladula", 98},
        {"Mikaella Tagal", 100}

    };

    int i; //Loop counter used to acces each student
    int highest = 0; 
    char searchName[30]; //Stores the name entered by the user

    for (i = 0; i < 4; i++) { //Displays all students, name lengths, and scores
        printf("%d. %s (%lu letters) - %d\n",
               i + 1, list[i].name,
               (unsigned long)strlen(list[i].name),
               list[i].score);
    }

    for (i = 1; i < 4; i++) { //Searches for the student with the highest score
        if (list[i].score > list[highest].score) {
            highest = i; //Updates highest to the index of the student with the highest score
        }
    }

    printf("Top scorer: %s with %d\n",
           list[highest].name,
           list[highest].score);

    printf("Enter the name you want to search: ");
    fgets(searchName, sizeof(searchName), stdin); //Accepts a full line text, iincluding spaces

    searchName[strcspn(searchName, "\n")] = '\0'; //Removes and finds the position of new char, '\0 replaces it with the string terminator

    int found = 0; 

    for (i = 0; i < 4; i++) {
        if (strcmp(searchName, list[i].name) == 0) { //Comparing if the entered name with current student's name
            printf("%s is on the list, score %d\n",
                   list[i].name, list[i].score);
            found = 1;
            break; //Stops the loop because the matching name has been found
        }
    }

    if (found == 0) { //Checks whether the search was unsuccesful
        printf("%s not found\n", searchName);
    }

    return 0;
}
