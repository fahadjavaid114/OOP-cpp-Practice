#include<iostream>
using namespace std;
int main()
{
int a, b, c;
cout << "Enter three integers:" << endl;
cin >> a >> b >> c;
if (a > b)
{
cout << "Condition 1 is true." << endl;
if (b <= c)
{
cout << "Condition 2 is true." << endl;
int sum = a + b + c;
cout << "Sum is: " << sum << endl;
}
else
cout << "Conditions 1 and 2 are not simultaneously true." << endl;
}
else
cout << "Conditions 1 and 2 are not simultaneously true." << endl;


system("pause");
return 0;
}
