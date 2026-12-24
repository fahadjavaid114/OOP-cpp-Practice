#include<iostream>
using namespace std;

void f1(int*, int);

int main()
{
int balance[] = { 3,2,3,4,5 }, *p = balance;
f1(balance, 5);
cout << endl;


system("pause");
return 0;
}

void f1(int*a, int b)
{
int even = 0, sum = 0;
for (int i = 0; i <b; i++)
{
if (*a % 2 == 0)
{
even++;
}
else
{
sum += *a;
}
a++;
}
cout << "No. of Even numbers: " << even << endl;
cout << "Sum of Odd numbers: " << sum << endl;
}
