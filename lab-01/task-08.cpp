#include<iostream>
using namespace std;
int fibonacci(int);
double fibonacciDouble(int);
int main()
{
int n;
cout << "Enter the nth number: ";
cin >> n;
cout << "Integer nth number : " << fibonacci(n) << endl;
cout << "Double nth number : " << fibonacciDouble(n) << endl;

system("pause");
return 0;
}
int fibonacci(int n)
{
int a = 0, b = 1, temp=0;
for (int i = 3; i <= n; i++)
{
temp = a + b;
a = b;
b = temp;
}
return temp;
}
double fibonacciDouble(int n)
{
double a = 0.0, b = 1.0, temp=0.0;
for (int i = 3; i <= n; i++)
{
temp = a + b;
a = b;
b = temp;
}
return temp;
}
