#include<iostream>
using namespace std;
int main()
{
int balance[] = { 1000,2,3,17,50 }, *p = balance;
cout << "Adresses:\tValues:\n";
for (int i = 0; i < 5; i++)
{
cout << p << "\t" << *p << endl;
p++;
}

system("pause");
return 0;
}
