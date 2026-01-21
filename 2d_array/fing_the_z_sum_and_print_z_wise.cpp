/// sum of spiral matrix
// * * * * *
//       *
//     *
//   *
// * *  * *
#include <iostream>
using namespace std;
const int M = 4;
const int N = 4;

void printDiagonalSums(int mat[M][N])
{
    int principal = 0, secondary = 0;
    for (int i = 0; i < M; i++)
    {
        for (int j = 0; j < N; j++)
        {
            // Condition for secondary diagonal
            if ((i + j) == (N - 1))  /// current row + current col == sizeof col -1
            {
                 secondary += mat[i][j];
                    cout << mat[i][j] << " ";
            }
            else if(i == 0 &&  j != N-1)
            {
                secondary += mat[i][j];
               cout << mat[i][j] << " ";
            }
            else if(i == M-1 &&  j != 0)
            {
                 secondary += mat[i][j];
                cout << mat[i][j] << " ";
            }
        }
        cout << endl;
    }
    cout << secondary << endl;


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
//O(N*N)


