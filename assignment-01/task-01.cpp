#include<iostream>
using namespace std;
int main()
{
double var1, var2;
cout << "Enter two doubles:\n";
cin >> var1 >> var2;
double* ptrV1 = &var1, * ptrV2 = &var2;
cout << "You entered:\n" << *ptrV1 << " & " << *ptrV2 << endl;

system("pause");
return 0;
}
