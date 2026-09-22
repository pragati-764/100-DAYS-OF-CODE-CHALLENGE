//Q79: Perform diagonal traversal of a matrix.

/*
Sample Test Cases:
Input 1:
3 3
1 2 3
4 5 6
7 8 9
Output 1:
1 2 4 7 5 3 6 8 9

*/
#include <stdio.h>
int main()
{
    int row, col, a[10][10];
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
    for(int sum = 0; sum <= row + col - 2; sum++)
    {
        for(int i = 0; i < row; i++)
        {
            int j = sum - i;
            if(j >= 0 && j < col)
            {
                printf("%d ", a[i][j]);
            }
        }
    }
    return 0;
}