
#include <stdio.h>
#include <string.h>

void concatenate(char first[], char second[], char result[])
{
    int i = 0, j = 0;

    
    while (first[i] != '\0')
    {
        result[i] = first[i];
        i++;
    }

    
    while (second[j] != '\0')
    {
        result[i] = second[j];
        i++;
        j++;
    }

    result[i] = '\0';
}

int main()
{
    char first[100], second[100], result[200];

    printf("Enter first string: ");
    fgets(first, sizeof(first), stdin);

    first[strcspn(first, "\n")] = '\0';

    printf("Enter second string: ");
    fgets(second, sizeof(second), stdin);

    second[strcspn(second, "\n")] = '\0';

    concatenate(first, second, result);

    printf("Concatenated string: %s\n", result);

    return 0;
}
