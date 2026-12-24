#include<iostream>
using namespace std;
int main()
{
float beta[50];
for (int i = 0; i < 50; i++)
{
if (i < 20)
beta[i] = i*i*i;
else
beta[i] = i + i;
}
for (int i = 0; i < 50; i++)
{
cout << beta[i] << '\t';
if (i == 7 || i == 15 || i == 23 || i == 31 || i == 39 || i == 47)
cout << endl;
}
cout << endl;
system("pause");
return 0;
}
