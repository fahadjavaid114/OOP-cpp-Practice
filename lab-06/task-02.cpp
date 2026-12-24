#include<iostream>
using namespace std;
bool b1 = 1;
int i = 2;
bool prime(int a){
if (i == a - 1){
b1 = 1;
return b1;}
else{if (a%i == 0){
b1 = 0;
return b1;}
else{
i++;
prime(a);}}}
int main(){
int a;
cout << "Enter an integer: ";
cin >> a;
bool b2=prime(a);
if (b2 == 1)cout << "Yes! a Prime Number.\n";
elsecout << "No! not a Prime Number\n";
system("pause");
return 0;}
