#include <stdio.h>
#include <stdlib.h>

void memory(int n){
    int *stock = (int*)malloc(n * sizeof(int));

    if (stock == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    for (int i = 0; i < n; i++)
    {
        printf("Enter stock for category %d: ", i+1);
        scanf("%d", &stock[i]);
    }

    int total = 0;
    for (int i = 0; i < n; i++)
    {
        total += stock[i];
    }

    float avg = (float) total / n;

    int lower = 0;
    for (int i = 1; i < n; i++)
    {
        if (stock[i] < stock[lower])
        {
            lower = i;
        }
    }

    printf("\n--- Stock Report ---\n");
    printf("Total stock: %d\n", total);
    printf("Average stock: %.2f\n", avg);
    printf("Lowest stock at category index: %d (Stock = %d)\n",lower, stock[lower]);

    int idx, newValue;
    printf("\nEnter category index to update: ");
    scanf("%d", &idx);

    if (idx >= 0 && idx < n) {
        printf("Enter new stock value: ");
        scanf("%d", &newValue);

        stock[idx] = newValue;
        printf("Stock updated successfully!\n");
    } else {
        printf("Invalid index! Cannot update.\n");
    }

    printf("\nUpdated stock list:\n");
    for (int i = 0; i < n; i++)
    {
        printf("Category %d = %d\n", i, stock[i]);
    }

    free(stock);
}

int main(){

    int n;
    printf("Enter number of categories: ");
    scanf("%d", &n);

    memory(n);

    return 0;
}