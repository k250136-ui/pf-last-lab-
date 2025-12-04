#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    printf("Enter number of movie categories: ");
    scanf("%d", &n);

    int *ratings = (int*) malloc(n * sizeof(int));

    if (ratings == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Enter rating count for category %d: ", i + 1);
        scanf("%d", &ratings[i]);
    }

    int total = 0;
    int highestIndex = 0;

    for (int i = 0; i < n; i++) {
        total += ratings[i];

        if (ratings[i] > ratings[highestIndex]) {
            highestIndex = i;
        }
    }

    float avg = (float) total / n;

    printf("\n--- Rating Summary ---\n");
    printf("Total ratings: %d\n", total);
    printf("Average ratings per category: %.2f\n", avg);
    printf("Category with highest rating count: Category %d (Rating: %d)\n",
           highestIndex + 1, ratings[highestIndex]);

    int updateIndex, newRating;
    printf("\nEnter category number to update rating: ");
    scanf("%d", &updateIndex);

    if (updateIndex < 1 || updateIndex > n) {
        printf("Invalid category number!\n");
    } else {
        printf("Enter new rating count: ");
        scanf("%d", &newRating);

        ratings[updateIndex - 1] = newRating;
    }

    total = 0;
    highestIndex = 0;

    for (int i = 0; i < n; i++) {
        total += ratings[i];

        if (ratings[i] > ratings[highestIndex]) {
            highestIndex = i;
        }
    }

    avg = (float) total / n;

    printf("\n--- Updated Ratings ---\n");
    printf("Total ratings: %d\n", total);
    printf("Average ratings per category: %.2f\n", avg);
    printf("Category with highest rating count: Category %d (Rating: %d)\n",
           highestIndex + 1, ratings[highestIndex]);

    free(ratings);

    return 0;
}