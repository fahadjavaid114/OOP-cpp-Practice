#include<iostream>
#include<string>
using namespace std;
int main()
{
string ar[6];
cout << "Enter name of 6 persons\n";
for (int i = 0; i < 6; i++)
{
getline(cin, ar[i]);
}
string *a = ar;
for (int i = 0; i < 6; i++)
for (int j = 0; j < 6; j++)
{
if (a[j][0] < a[j - 1][0])
swap(a[j], a[j - 1]);
else if (a[j][0] == a[j - 1][0] && a[j][1] < a[j - 1][1])
swap(a[j], a[j - 1]);
else if (a[j][1] == a[j - 1][1] && a[j][2] < a[j - 1][2])
swap(a[j], a[j - 1]);
}
cout << "In alphabetical order:\n";
for (int i = 0; i < 6; i++)
cout << a[i] << endl; 
system("pause");
return 0;
}
