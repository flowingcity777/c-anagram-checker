#include <stdio.h>
#include <string.h>

int main(void)
{
    int counter1[4] = {0};
    int counter2[4] = {0};

    char s1[] = "dbb cccccaacb cdbababdcdcdab dcdad";
    char s2[] = "bbbcc bdddccccad cdbbaaacaccdabdd";

    // Count characters in the first string.
    int length1 = strlen(s1);

    for (int i = 0; i < length1; i++)
    {
        if (s1[i] == 'a')
        {
            counter1[0]++;
        }
        else if (s1[i] == 'b')
        {
            counter1[1]++;
        }
        else if (s1[i] == 'c')
        {
            counter1[2]++;
        }
        else if (s1[i] == 'd')
        {
            counter1[3]++;
        }
    }

    // Count characters in the second string.
    int length2 = strlen(s2);

    for (int i = 0; i < length2; i++)
    {
        if (s2[i] == 'a')
        {
            counter2[0]++;
        }
        else if (s2[i] == 'b')
        {
            counter2[1]++;
        }
        else if (s2[i] == 'c')
        {
            counter2[2]++;
        }
        else if (s2[i] == 'd')
        {
            counter2[3]++;
        }
    }

    // Compare the character counts.
    int flag = 0;

    for (int i = 0; i < 4; i++)
    {
        if (counter1[i] != counter2[i])
        {
            flag = 1;
            break;
        }
    }

    // Print the result.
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
