//Q34: Write a program to check if a number is prime.

/*
Sample Test Cases:
Input 1:
7
Output 1:
Prime

Input 2:
10
Output 2:
Not prime

*/
#include <stdio.h>
int main() {
    int n, i, Prime = 1;
    printf("Enter a number: ");
    scanf("%d", &n);

    if (n <= 1) {
        Prime = 0;
    } else {
        for (i = 2; i <= n / 2; i++) {
            if (n % i == 0) {
                Prime = 0;
                break;
            }
        }
    }

    if (Prime)
        printf("%d is Prime\n", n);
    else
        printf("%d is Not prime\n", n);

    return 0;
}