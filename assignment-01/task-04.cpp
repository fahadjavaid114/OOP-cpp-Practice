#include<iostream>
using namespace std;

void addarrays(float *f1, float *f2, float *f3, int size) 
{
for (int i = 0; i < size; i++) 
*(f3 + i) = *(f1 + i) + *(f2 + i);
for (int i = 0; i < size; i++) 
cout << *(f1 + i) << " + "<<*(f2+i)<<" = "<<*(f3+i)<<endl;
}

int main() 
{
const int size = 5;
float ar1[size] = { 1.0,2.2,3.3,4.4,5.5 }, ar2[size] = { 0.0,2.3,3.4,4.5,4.7 }, ar3[size];
float* f1=ar1, * f2=ar2, * f3=ar3;
addarrays(f1, f2, f3, size);
cout << endl;

system("pause");
return 0;
}
