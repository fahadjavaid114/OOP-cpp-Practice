#include<iostream>
#include<string>
using namespace std;
int i = 0;
void reverse(string &a, int x, int y)
{
if (y % 2 == 0 && i == x)
return;
else if (y % 2 != 0 && i == x + 1)
return;
else
{
swap(a[i], a[x]);
x--;
i++;
reverse(a, x,y);
}
}
int main()
{
string a;
cout << "Enter string: ";
cin >> a;
reverse(a, a.length() - 1, a.length() - 1);
cout << "Reverse: " << a << endl;
system("pause");
return 0;
}
