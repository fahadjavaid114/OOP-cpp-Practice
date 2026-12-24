#include<iostream>
using namespace std;
int main()
{
double balance[] = { 1000.0,2.01,3.4,17.0,50.40 }, *p = balance;
for (int i = 0; i < 5; i++)
{
cout << *p << "  ";
p++;
}
cout << endl;

system("pause");
return 0;
}
