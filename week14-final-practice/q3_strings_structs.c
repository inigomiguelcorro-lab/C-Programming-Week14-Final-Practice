
/* Name: INIGO MIGUEL CORRO
   Section: B182
   Question 3: Strings, Characters, and Structures */

#include <stdio.h>
#include <string.h>

// Student structure
struct Student {
    char name[30];
    int score;
};

int main() {

    // Student records
    struct Student list[3] = {
        {"Ana Reyes", 88},
        {"Ben Cruz", 92},
        {"Carla Dizon", 79}
    };

    int highest = 0;
    char searchName[30];
    int found = 0;

    // Display student information
    for (int i = 0; i < 3; i++) {
        printf("%d. %s (%lu letters) - %d\n",
               i + 1,
               list[i].name,
               (unsigned long)strlen(list[i].name),
               list[i].score);

        if (list[i].score > list[highest].score) {
            highest = i;
        }
    }

    // Display top scorer
    printf("Top scorer: %s with %d\n",
           list[highest].name,
           list[highest].score);

    // Ask for a name
    printf("Enter a name to search: ");
    fgets(searchName, sizeof(searchName), stdin);

    // Remove Enter character
    searchName[strcspn(searchName, "\n")] = '\0';

    // Search for the student
    for (int i = 0; i < 3; i++) {
        if (strcmp(searchName, list[i].name) == 0) {
            printf("%s is on the list, score %d\n",
                   list[i].name, list[i].score);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("%s not found\n", searchName);
    }

    return 0;
}
