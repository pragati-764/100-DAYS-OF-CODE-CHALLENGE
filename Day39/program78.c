//Q78: Find the sum of main diagonal elements for a square matrix.

/*
Sample Test Cases:
Input 1:
3 3
1 2 3
4 5 6
7 8 9
Output 1:
15

*/
#include <stdio.h>
int main()
{
    int n, a[10][10], sum = 0;
    printf("Enter size of square matrix: ");
    scanf("%d %d", &n, &n);
    printf("Enter matrix elements:\n");
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    for(int i = 0; i < n; i++)
    {
        sum = sum + a[i][i];
    }
    printf("%d", sum);
    return 0;
}