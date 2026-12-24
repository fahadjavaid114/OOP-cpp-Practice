#include<iostream>
using namespace std;
int main()
{
int a;
cout << "Enter the speed in mph: ";
cin >> a;
if (a <= 55)
cout << "Within the speed limit." << endl;
else if (a <= 65)
cout << "Speeding. Fine $50" << endl;
else
cout << "Excessive Speeding. Fine $100" << endl;

system("pause");
return 0;
}
