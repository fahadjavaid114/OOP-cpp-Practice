#include <iostream>
using namespace std;

int* copyFun(int arr[], int size) 
{
int* newArray = new int[size];
for (int i = 0; i < size; i++) 
newArray[i] = arr[i];
return newArray;
}

int main() 
{
int originalArray[10] = { 0,1,2,3,4,5,6,7,8,9 };
int* duplicateArray = copyFun(originalArray, sizeof(originalArray)/sizeof(originalArray[0]));
cout << "Original array:\n";
for (int i = 0; i < 10; i++) 
cout << originalArray[i] << " \t";
cout << endl;
cout << "Duplicate array:\n";
for (int i = 0; i < 10; i++) 
{
cout << duplicateArray[i] << "\t";
}
cout << endl;

delete[] duplicateArray;
system("pause");
return 0;
}
