#include<iostream>
#include<string>
#include<fstream>
using namespace std;

int choice;
struct menu
{
string str;
}z[8];

void getdata();
void showdata();
void check();

int main()
{
getdata();
showdata();
check();
cout << "Bill:\n" << z[choice - 1].str << endl << "Total: 0.75\nThanks!\n";

system("pause");
return 0;
}

void getdata()
{
ifstream read;
read.open("1.txt");
if (read)
{
for (int i = 0; i < 8; i++)
{
getline(read, z[i].str);
}
}
read.close();
}

void showdata()
{
cout << "Welcome to Cafeteria!\n";
for (int i = 0; i < 8; i++)
cout << z[i].str << endl;
cout << "Enter choice by number:\n";
cin >> choice;
cout << "Enter '1' to have something else\n";
int choice1;
cin >> choice1;
}

void check()
{
double amount;
cout << "Enter the exact amount : ";
cin >> amount;
}
