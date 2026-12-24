#include <iostream>
using namespace std;

void Input(int** p, int row, int col)
{
cout << "Enter matrix elements:\n" << endl;
for (int i = 0; i < row; i++) 
for (int j = 0; j < col; j++) 
cin >> p[i][j];
}

void Display(int** p, int row, int col) 
{
cout << "Matrix:" << endl;
for (int i = 0; i < row; ++i)
{
for (int j = 0; j < col; ++j)
cout << p[i][j] << " ";
cout << endl;
}
}

int** Sum(int** p, int row, int col, int** q, int row2, int col2) 
{
if (row != row2 || col != col2)
{
exit(0);
}

int** result = new int*[row];
for (int i = 0; i < row; ++i)
{
result[i] = new int[col];
for (int j = 0; j < col; ++j)
result[i][j] = p[i][j] + q[i][j];
}
return result;
}

int main()
{
int row, col;
cout << "Enter the number of rows and columns for matrices A and B: \n";
cin >> row >> col;
int** A = new int*[row];
int** B = new int*[row];

for (int i = 0; i < row; i++)
{
A[i] = new int[col];
B[i] = new int[col];
}

cout << "Enter A:" << endl;
Input(A, row, col);

cout << "Enter B:" << endl;
Input(B, row, col);
int** C= Sum(A, row, col, B, row, col);
cout <<endl<< "Matrix A:" << endl ;
Display(A, row, col);
cout << "Matrix B:" << endl;
Display(B, row, col);
cout << "Matrix C (A + B):" << endl;
Display(C, row, col);
delete[] A;
delete[] B;
delete[] C;
system("pause");
return 0;
}
