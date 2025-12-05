#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
  int matrixC[2][2];
  int matrixA[2][2];

  int matrixB[2][2];

  cout << "Matrix A:" << endl;
  for (int i = 0; i < 2; i++)
  {
    for (int j = 0; j < 2; j++)
    {
      cin >> matrixA[i][j];
    }
    cout << endl;
  }
  cout << "Matrix B:" << endl;
  for (int i = 0; i < 2; i++)
  {
    for (int j = 0; j < 2; j++)
    {
      cin >> matrixB[i][j];
    }
    cout << endl;
    int fixedivalue = 1;
  }
  cout << "matrix C:" << endl;
  for (int i = 0; i < 2; i++)
  {
    for (int j = 0; j < 2; j++)
    {
      matrixC[i][j] = 0;

      for (int k = 0; k < 2; k++)
      {
        matrixC[i][j] += matrixA[i][k] * matrixB[k][j];
      }
    }
     cout << "matrix C:" << endl;
    for (int i = 0; i < 2; i++)
    {
      for (int j = 0; j < 2; j++)
      {
        cout << matrixC[i][j] << " ";
      }
      cout << endl;
    }
  }
  return 0;
}