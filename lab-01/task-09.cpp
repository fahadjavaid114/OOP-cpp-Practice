#include<iostream>
using namespace std;
int reverse(int);
int main()
{
int n;
cout << "Enter the integer to be reversed: ";
cin >> n;
cout << "Reversed integer: " << reverse(n) << endl;
system("pause");
return 0;
}
int reverse(int n)
{
int a, b=0;
while (n > 0)
{
a = n % 10;
n /= 10;
b = b * 10 + a;
}
return b;
}
