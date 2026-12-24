#include<iostream>
using namespace std;
int main()
{
double tem, y = 1;
cout << "Enter '1' t convert into fahrenheit" << endl << "Enter '2' to convert into celsius:" << endl;
cin >> y;
cout << "Enter temperature: ";
cin >> tem;
if (y == 1)
cout << "Temp in fahrenheit: " << 1.8*tem + 32 << endl;
else
cout << "Temp in celsius: " << (tem - 32) / 1.8 << endl;

system("pause");
return 0;
}
