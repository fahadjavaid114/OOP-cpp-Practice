#include<iostream>
using namespace std;

void order(int *ptr,int x)
{
for (int i = 0; i < x; i++)
for (int j = 0; j < x; j++)
if (ptr[j] < ptr[j - 1])
swap(ptr[j], ptr[j - 1]);
cout << "Marks in ascending order: \n";
for (int i = 0; i < x; i++)
{
cout << ptr[i] << "\n";
}
cout << endl;
}

double avg(int *ptr, int x)
{
int sum = 0;
for (int i = 0; i < x; i++)
sum += ptr[i];
double avg = sum / x;
return avg;
}

int main()
{
int x;
cout << "No. of tests: ";
cin >> x;
int *ptr = new int[x];
cout << "Enter marks 1 by 1: \n";
for (int i = 0; i < x; i++)
cin >> ptr[i];
order(ptr, x);
cout << "Average is: " << avg(ptr, x) << endl;
system("pause");
return 0;
}
