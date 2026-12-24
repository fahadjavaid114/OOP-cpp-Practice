#include <iostream>
using namespace std;

void print(int *a, int b)
{
for (int i = 0; i < b; i++)
cout << a[i] << "\t";
cout << endl;
}

int main() {
int* a = new int[5];
for (int i = 0, j = 3; i < 5; i++, j += 4)
a[i] = j;
print(a, 5);
delete[] a;
system("pause");
return 0;
}
