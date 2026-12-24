#include<iostream>
#include<fstream>
#include<math.h>
using namespace std;

int main()
{
int k, x, y;
char ch;
ifstream a;
a.open("7.txt");
if (a)
{
while (a)
{
ch = a.get();
cout << ch;
}
cout << "\nEnter integer between 1-6\n";
cin >> k;
}
else
cout << "Sorry! File couldn't be opened!\n";
a.close();


ofstream b;
b.open("7.txt",ios::app);
if (b)
{
switch (k)
{
case 1:
cout << "Enter two integers:\n";
cin >> x >> y;
b << endl<< x << " + " << y << " = " << x + y;
break;
case 2:
cout << "Enter two integers:\n";
cin >> x >> y;
b << endl << x << " - " << y << " = " << x - y;
break;
case 3:
cout << "Enter two integers:\n";
cin >> x >> y;
b << endl << x << " * " << y << " = " << x * y;
break;
case 4:
cout << "Enter two integers:\n";
cin >> x >> y;
b << endl << x << " / " << y << " = " << x / y;
break;
case 5:
cout << "Enter integer:\n";
cin >> x;
b << endl << "Square root of " << x << " = " << sqrt(x);
break;
case 6:
cout << "Enter two integers:\n";
cin >> x >> y;
b << endl << x << " % " << y << " = " << x % y;
break;
}
cout << "Saved in file.\n";
}
else
cout << "Sorry! File couldn't be opened!\n";
b.close();
system("pause");
return 0;
}
