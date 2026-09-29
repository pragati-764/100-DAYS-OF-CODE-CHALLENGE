//Q94: Find the longest word in a sentence.

/*
Sample Test Cases:
Input 1:
I love programming
Output 1:
programming

*/
#include <stdio.h>
int main()
{
    char str[100];
    int i = 0;
    int start = 0, length = 0;
    int maxStart = 0, maxLength = 0;
    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);
    while (1)
    {
        if (str[i] == ' ' || str[i] == '\0' || str[i] == '\n')
        {
            length = i - start;
            if (length > maxLength)
            {
                maxLength = length;
                maxStart = start;
            }
            start = i + 1;
        }
        if (str[i] == '\0' || str[i] == '\n')
        {
            break;
        }
        i++;
    }
    printf("Longest word: ");
    for (i = maxStart; i < maxStart + maxLength; i++)
    {
        printf("%c", str[i]);
    }
    return 0;
}