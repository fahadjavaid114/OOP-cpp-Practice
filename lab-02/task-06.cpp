#include <iostream>
using namespace std;
void transposeMatrix(int mat[][3], int transposed[][3]) {
for (int i = 0; i < 3; ++i) {
for (int j = 0; j < 3; ++j) {
transposed[j][i] = mat[i][j];
}
}
}

int main() {
int matrix[3][3];
int transposedMatrix[3][3];

cout << "Enter 9 elements for the 3x3 matrix:\n";
for (int i = 0; i < 3; ++i) {
for (int j = 0; j < 3; ++j) {
cin >> matrix[i][j];
}
}

transposeMatrix(matrix, transposedMatrix);

cout << "\nOriginal Matrix:\n";
for (int i = 0; i < 3; ++i) {
for (int j = 0; j < 3; ++j) {
cout << matrix[i][j] << ' ';
}
cout << '\n';
}

cout << "\nTransposed Matrix:\n";
for (int i = 0; i < 3; ++i) {
for (int j = 0; j < 3; ++j) {
cout << transposedMatrix[i][j] << ' ';
}
cout << '\n';
}
system("pause");
return 0;
}
