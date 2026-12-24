#include<iostream>
using namespace std;

void swap(int*, int);

int main()
{
int balance[] = { 1,2,3,4,5 }, *p = balance;
swap(balance, 5);
for (int i = 0; i < 5; i++)
{
cout << balance[i] << "  ";
}
cout << endl;
system("pause");
return 0;
}

void swap(int*a, int b)
{
b--;
for (int i = 0; i <5; i++)
{
*a = *a+b;
b-=2;
a++;
}
}
