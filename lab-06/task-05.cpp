#include<iostream>
#include<string>
using namespace std;
int i = 0;
void remove(string &a, int x)
{
if (i == x)
return;
else
{
for (int j = x; j > i; j--)
if (a[j] == a[i])
a[j] -= a[j];
i++;
remove(a, a.length() - 1);
}
}
int main()
{
string a;
cout << "Enter string: ";
getline(cin, a);
remove(a, a.length() - 1);
cout << "Updated: " << a << endl;
system("pause");
return 0;
}
