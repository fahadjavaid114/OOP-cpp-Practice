#include<iostream>
using namespace std;
int main()
{
double a, b, c, total;
cout << "Enter previous and curent meter readings respectively:" << endl;
cin >> a >> b;
c = b - a;
if (c <= 100)
total = 5 * c;
else if (c <= 300)
{
total = (100 * 5) + (c - 100)*6.5;
total += (total * 12) / 100;
}
else
{
total = (100 * 5) + (200 * 6.5) + (c - 300) * 8;
total += (total * 15) / 100;
}
cout << "Total is: " << total << endl;

system("pause");
return 0;
}
