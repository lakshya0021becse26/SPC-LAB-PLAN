/*
 * Practical 23: Find and Display All Duplicate Elements in an Integer Array
 */

#include <stdio.h>

#define MAX_SIZE 100

int main(void) {
    int n;
    int arr[MAX_SIZE];
    int visited[MAX_SIZE] = {0};
    int duplicateFound = 0;

    printf("Enter number of elements (1 to %d): ", MAX_SIZE);
    scanf("%d", &n);

    if (n < 1 || n > MAX_SIZE) {
        printf("Invalid array size.\n");
        return 1;
    }

    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Element [%d]: ", i);
        scanf("%d", &arr[i]);
    }

    printf("\nDuplicate elements in the array:\n");
    for (int i = 0; i < n; i++) {
        if (visited[i]) {
            continue;
        }

        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] == arr[i]) {
                visited[j] = 1; /* Mark duplicate occurrences as visited */
                count++;
            }
        }

        if (count > 1) {
            printf("  %d (appears %d times)\n", arr[i], count);
            duplicateFound = 1;
        }
    }

    if (!duplicateFound) {
        printf("  No duplicate elements found.\n");
    }

    return 0;
}
