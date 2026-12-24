#include<iostream>
using namespace std;

int i = 0;
int digits(int a)
{
if (a == 0 && i == 0)
return 1;
    else if (a == 0)
return i;
else
{
digits(a / 10);
i++;
}
}

int main()
{
int a;
cout << "Enter integer:\n";
cin >> a;
cout << "No. of digits: " << digits(a) << endl;

system("pause");
return 0;
}
