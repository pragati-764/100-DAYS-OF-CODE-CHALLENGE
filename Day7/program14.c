///Q14: Write a program to input a character and check whether it is a vowel or consonant using if–else.

/*
Sample Test Cases:
Input 1:
a
Output 1:
Vowel

Input 2:
b
Output 2:
Consonant

*/
#include <stdio.h>
int main()
{
    char pq;
    printf("Enter a character: ");
    scanf("%c", &pq);
    if (pq == 'a' || pq == 'e' || pq == 'i' || pq == 'o' || pq == 'u' ||
        pq == 'A' || pq == 'E' || pq == 'I' || pq == 'O' || pq == 'U')
    {
        printf("Vowel\n");
    }
    else
    {
        printf("Consonant\n");
    }
    return 0;
}
