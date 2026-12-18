
/* Name: INIGO MIGUEL CORRO
   Section: B182
   Question 2: Applied Array Processing */

#include <stdio.h>

// Search for a target number
int linearSearch(const int a[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (a[i] == target) {
            return i;
        }
    }

    return -1;
}

// Sort the array using bubble sort
void bubbleSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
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

    printf("Original: ");

    for (int i = 0; i < 6; i++) {
        printf("%d ", data[i]);
    }

    printf("\nEnter a number to search: ");
    scanf("%d", &target);

    result = linearSearch(data, 6, target);

    if (result != -1) {
        printf("Found %d at index %d\n", target, result);
    } else {
        printf("%d not found\n", target);
    }

    bubbleSort(data, 6);

    printf("Sorted: ");

    for (int i = 0; i < 6; i++) {
        printf("%d ", data[i]);
    }

    printf("\n");

    return 0;
}
