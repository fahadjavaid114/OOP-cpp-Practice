#include<iostream>
using namespace std;
int main()
{
int min, max, mid, x, n, i = 1, mid1, mid2, y;
cout << "Enter no. of integers you wanna input (atleast 10): ";
cin >> n;
while (n < 10)
{
cout << "You can only enter atleast 10 integers. Give the total no. again: ";
cin >> n;
}
if (n % 2 == 0)
{
mid1 = n / 2;
mid2 = n / 2 + 1;
mid = 0;
y = 0;
}
else
{
mid = n / 2 + 1;
y = 1;
}
cout << "Enter integers 1 by 1: " << endl;
while (i <= n)
{
cin >> x;
if (i == 1)
min = max = x;
if (x > max)
max = x;
if (x < min)
min = x;
if (y == 1 && i == mid)
mid = x;
if (y == 0 && i == mid1 || i == mid2)
mid += x;
i++;
}
cout << "Smaller integer: " << min << endl;
cout << "Largest integer: " << max << endl;
if (y == 1)
cout << "Mid-Integer: " << mid << endl;
else
cout << "Mid-Integer: " << mid / 2 << endl;

system("pause");
return 0;
}
