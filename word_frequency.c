
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int countFrequency(char sentence[], char target[])
{
    char word[200];
    int i = 0, j = 0, count = 0;

    while (1)
    {
        if (isalnum((unsigned char)sentence[i]))
        {
            word[j] = sentence[i];
            j++;
        }
        else
        {
            if (j > 0)
            {
                word[j] = '\0';

                if (strcmp(word, target) == 0)
                {
                    count++;
                }

                j = 0;
            }

            if (sentence[i] == '\0')
                break;
        }

        i++;
    }

    return count;
}

int main()
{
    char sentence[200], target[50];
    int result;

    printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);

    sentence[strcspn(sentence, "\n")] = '\0';

    printf("Enter the word to search: ");
    scanf("%49s", target);

    result = countFrequency(sentence, target);

    printf("Frequency of %s = %d\n", target, result);

    return 0;
}
