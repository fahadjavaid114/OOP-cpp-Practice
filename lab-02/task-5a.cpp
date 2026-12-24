#include<iostream>
using namespace std;

void f1(int*a, int b)
{
int max, min;
for (int i = 0; i < b; i++)
{
if (i == 0)
{
min = max = *a;
}
else
{
if (*a > max)
max = *a;
if (*a < min)
min = *a;
}
a++;
}
cout << "Minimum: " << min << endl << "Maximum: " << max << endl;
}

int main()
{
int balance[] = { 3,2,3,4,5 }, *p = balance;
f1(balance, 5);
cout << endl;

system("pause");
return 0;
}
