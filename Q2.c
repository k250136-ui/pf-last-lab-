#include <stdio.h>
#include <stdlib.h>
#include <string.h>


int main(){
    int n;
    printf("Enter number of feedback: ");
    scanf("%d", &n);
    getchar();

    char **feedback = (char**)malloc(n*sizeof(char));
    
    for (int i = 0; i < n; i++)
    {
        char temp[500];
        printf("%d: ",i+1);
        fgets(temp,500,stdin);
        temp[strcspn(temp, "\n")] = '\0';

        feedback[i] = (char*)malloc(strlen(temp)+1);

        strcpy(feedback[i], temp);
    }
    
    int totalchar = 0;
    for (int i = 0; i < n; i++)
    {
        totalchar += strlen(feedback[i]);
    }
    
    printf("total char: %d", totalchar);

    int longindex = 0;
    for (int i = 0; i < n; i++)
    {
        if (strlen(feedback[i]) > strlen(feedback[longindex]) )
        {
            longindex = i;
        }
    }

    printf("\n \nAll feedback entries:\n");
    for (int i = 0; i < n; i++) 
    {
        printf("%d: %s\n", i + 1, feedback[i]);
    }

    printf("\nLongest feedback message: %s",feedback[longindex]);

    for (int i = 0; i < n; i++) 
    {
        free(feedback[i]);  
    }

    free(feedback);
    
    return 0;
}