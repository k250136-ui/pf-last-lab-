#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int containsDigit(char *str)
{
    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] >= '0' && str[i] <= '9')
        { 
            return 1;
        }
    }
    return 0;
}

int main()
{
    int n;
    printf("Enter number of usernames: ");
    scanf("%d", &n);

    char **usernames = (char **)malloc(n * sizeof(char *));

    char temp[100];

    for (int i = 0; i < n; i++)
    {
        printf("Enter username %d: ", i + 1);
        scanf("%s", temp);

        usernames[i] = (char *)malloc(strlen(temp) + 1);

        strcpy(usernames[i], temp);
    }

    printf("\nValid Usernames (Alphabet Only):\n");

    for (int i = 0; i < n; i++)
    {
        if (containsDigit(usernames[i]) == 0)
        {
            printf("%s\n", usernames[i]);
        }
    }

    for (int i = 0; i < n; i++)
    {
        free(usernames[i]); 
    }
    free(usernames); 

    return 0;
}
