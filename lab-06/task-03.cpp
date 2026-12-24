#include<iostream>
using namespace std;
int f = 1;
int fact(int a)
{
if (a == 0)
return 1;
else
return a *fact(a - 1);
}
int main()
{
int a;
cout << "Enter integer: ";
cin >> a;
cout << "Factorial: " << fact(a) << endl;
system("pause");
return 0;
}
