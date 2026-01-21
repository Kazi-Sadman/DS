/*// A simple C program to
// find sum of diagonals
#include <stdio.h>

const int M = 4;
const int N = 4;

void printDiagonalSums(int mat[M][N])
{
    int principal = 0, secondary = 0;
    for (int i = 0; i < M; i++)
    {
        for (int j = 0; j < N; j++)
        {
            // Condition for principal diagonal
            if (i == j)
                principal += mat[i][j];

            // Condition for secondary diagonal
            if ((i + j) == (N - 1))  /// current row + current col == sizeof col -1
                secondary += mat[i][j];
        }
    }

    printf("%s", "Principal Diagonal:");
    printf("%d\n", principal);
    printf("%s", "Secondary Diagonal:");
    printf("%d\n", secondary);
}

// Driver code
int main()
{
    int a[][4] = {{1, 2, 3, 4},
                  {5, 6, 7, 8},
                  {1, 2, 3, 4},
                  {5, 6, 7, 8}};
    printDiagonalSums(a);
    return 0;
}
O(N*N)
*/



// An efficient C program to find
// sum of diagonals
#include <stdio.h>
#include <stdlib.h>

const int M = 4;
const int N = 4;

void printDiagonalSums(int mat[M][N])
{
	int principal = 0, secondary = 0;
	for (int i = 0; i < N; i++)
	{
		principal += mat[i][i];
		secondary += mat[i][N - i - 1];
	}

	printf("%s","Principal Diagonal:");
	printf("%d\n", principal);
	printf("%s", "Secondary Diagonal:");
	printf("%d\n", secondary);
}

// Driver code
int main()
{
	int a[4][4] = {{1, 2, 3, 4},
				{5, 6, 7, 8},
				{1, 2, 3, 4},
				{5, 6, 7, 8}};
	printDiagonalSums(a);
	return 0;
}
//O(N)

