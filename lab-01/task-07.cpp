#include<iostream>
#include<string>
using namespace std;
int main()
{
int a[3], c[3][7];
string b[3];
cout << "Enter item numbers of three items in order:\n";
cin >> a[0] >> a[1] >> a[2];
cin.ignore();
cout << "Enter description for three items in same order:\n";
getline(cin, b[0]);
getline(cin, b[1]);
getline(cin, b[2]);

cout << "Enter original price for three items in same order:\n";
cin >> c[0][0] >> c[1][0] >> c[2][0];
for (int i = 0; i < 3; i++)
for (int j = 0; j < 7; j++)
{
if (j > 0)
{
c[i][j] = c[i][j - 1] - c[i][j - 1] * 0.1;
}
}
for (int i = 0; i < 3; i++)
{
cout << "\t\tItemNo\tDescription\tPrice\n";
for (int j = 0; j < 7; j++)
{
cout << "\tDay " << j + 1 << ": \t" << a[i] << "\t" << b[i] << "\t\t" << c[i][j] << endl;
}
cout << endl;
}

system("pause");
return 0;
}
