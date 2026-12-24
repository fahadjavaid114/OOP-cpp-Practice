#include<iostream>
using namespace std;
int main()
{
int a[5], min, max;
cout << "Enter 5 integers:" << endl;
for (int i = 0; i < 5; i++)
{
cin >> a[i];
if (i == 0)
min = max = a[i];
if (a[i] < min)
min = a[i];
if (a[i] > max)
max = a[i];
}
cout << "Minimum: " << min << endl;
cout << "Maximum: " << max << endl;
system("pause");
return 0;
}
