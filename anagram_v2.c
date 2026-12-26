
#include <stdio.h>
#include <string.h>

// Function declaration.
void count_characters(char text[], int counter[]);

int main(void)
{
    // Initialize character counters.
    int counter1[4] = {0};
    int counter2[4] = {0};

    // Define the two strings.
    char s1[] = "dbb cccccaacb cdbababdcdcdab dcdad";
    char s2[] = "bbbcc bdddccccad cdbbaaacaccdabdd";

    // Count characters in both strings.
    count_characters(s1, counter1);
    count_characters(s2, counter2);

    // Compare character frequencies.
    int flag = 0;

    for (int i = 0; i < 4; i++)
    {
        if (counter1[i] != counter2[i])
        {
            flag = 1;
            break;
        }
    }

    // Display the result.
    if (flag == 0)
    {
        printf("Anagram!\n");
    }
    else
    {
        printf("Not an anagram.\n");
    }

    return 0;
}

// Count occurrences of characters a through d.
void count_characters(char text[], int counter[])
{
    int len = strlen(text);

    for (int i = 0; i < len; i++)
    {
        if (text[i] >= 'a' && text[i] <= 'd')
        {
            counter[text[i] - 'a']++;
        }
    }
}
