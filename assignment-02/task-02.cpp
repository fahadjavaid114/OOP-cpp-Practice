#include<iostream>
using namespace std;

class jagged
{
private:
int row, column, ** ar, * col;
public:
jagged()
{
row = column = NULL;
}
void input()
{
cout << "Enter no. of rows: ";
cin >> row;
col = new int[row];
ar = new int* [row];
for (int i = 0; i < row; i++)
{
cout << "Enter no. of columns for row " << i + 1 << ": ";
cin >> column;
col[i] = column;
ar[i] = new int[column];
}

for (int i = 0; i < row; i++)
for (int j = 0; j<col[i]; j++)
{
cout << "Enter value for index: (" << i << "," << j << "): ";
cin >> ar[i][j];
}
}
void display()
{
for (int i = 0; i < row; i++)
{
for (int j = 0; j < col[i]; j++)
cout << "  " << ar[i][j] << "  |";
cout << endl;
}
}
};

int main()
{
jagged a;
a.input();
a.display();

system("pause");
return 0;
}
