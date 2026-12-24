#include<iostream>
using namespace std;

int x = 0;

void sort(int a[], int x)
{
if (x == 1)
return;
else
{
for (int j = 0; j < x; j++)
if (a[j] < a[x])
swap(a[j], a[x]);
x++;
sort(a, sizeof(a) / sizeof(a[0]));
}
}

int main()
{
int size;
cout << "Enter size of integer array: ";
cin >> size;
int *a = new int[size];
cout << "Enter integers:\n";
for (int i = 0; i < size; i++)
cin >> a[i];
sort(a, sizeof(a) / sizeof(a[0]));
cout << "Updated:\n";
for (int i = 0; i < size; i++)
cout << a[i] << "\t";
cout << endl;
system("pause");
return 0;
}
