#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int getCategory(char c) {
    if (c >= 'A' && c <= 'Z') return 1;
    if (c >= 'a' && c <= 'z') return 2;
    if (c >= '0' && c <= '9') return 3;
    return 4; 
}

float getSimilarity(char *pattern, char *attempt)
{
    int len = strlen(pattern);
    int match = 0;

    for (int i = 0; i < len; i++)
    {
        if (getCategory(pattern[i]) == getCategory(attempt[i]))
        {
            match++;
        }
    }
    return (match * 100.0) / len;
}

int main()
{

    int n;
    printf("Enter number of participants: ");
    scanf("%d", &n);

    char **passwords = (char **)malloc(n * sizeof(char *));

    char temp[200];
    printf("Enter password pattern: ");
    scanf("%s", temp);

    char *pattern = (char *)malloc(strlen(temp) + 1);
    strcpy(pattern, temp);

    int patternLen = strlen(pattern);

    float *scores = (float *)malloc(n * sizeof(float));

    for (int i = 0; i < n; i++)
    {
        printf("Enter password attempt %d: ", i + 1);
        scanf("%s", temp);

        passwords[i] = (char *)malloc(strlen(temp) + 1);
        strcpy(passwords[i], temp);

        if (strlen(passwords[i]) == patternLen)
            scores[i] = getSimilarity(pattern, passwords[i]);
        else
            scores[i] = 0;
    }

    printf("\n--- Similarity Results ---\n");
    for (int i = 0; i < n; i++)
    {
        printf("Password: %-10s  Similarity: %.2f%%\n", passwords[i], scores[i]);
    }

    int bestIndex = 0;
    for (int i = 1; i < n; i++)
    {
        if (scores[i] > scores[bestIndex])
        {
            bestIndex = i;
        }
    }

    printf("\nHighest similarity password: %s (%.2f%%)\n",
           passwords[bestIndex], scores[bestIndex]);

    for (int i = 0; i < n; i++)
        free(passwords[i]);

    free(passwords);
    free(scores);
    free(pattern);

    return 0;
}