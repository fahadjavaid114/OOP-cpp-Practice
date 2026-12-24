#include<iostream>
using namespace std;

void f1(int a[], int b)
{
int max, min;
for (int i = 0; i < b; i++)
{
if (i == 0)
min = max = a[i];
else
{
if (a[i] > max)
max = a[i];
if (a[i] < min)
min = a[i];
}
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
