#include<iostream>
using namespace std;
bool prime(int x);
int main()
{
int x;
cout << "Enter the number: ";
cin >> x;
int y = prime(x);
if (y == true)
cout << x << " is a prime number." << endl;
else
cout << x << " is not a prime number." << endl;
system("pause");
return 0;
}
bool prime(int x)
{
bool y = true;
if (x < 2)
y = false;
else
{
for (int i = 2; i < x; i++)
{
if (x%i == 0)
{
y = false;
}
}
}
return y;
}
