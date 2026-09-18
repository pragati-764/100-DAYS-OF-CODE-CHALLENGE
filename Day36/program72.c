//Q72: Find the sum of all elements in a matrix.

/*
Sample Test Cases:
Input 1:
2 3
1 2 3
4 5 6
Output 1:
21

*/
#include <stdio.h>
int main()
{
    int row, col, a[10][10];
    int sum = 0;
    printf("Enter rows and columns: ");
    scanf("%d %d", &row, &col);
    printf("Enter matrix elements:\n");
    for(int i = 0; i < row; i++)
    {
        for(int j = 0; j < col; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    for(int i = 0; i < row; i++)
    {
        for(int j = 0; j < col; j++)
        {
            sum = sum + a[i][j];
        }
    }
    printf("%d", sum);
    return 0;
}