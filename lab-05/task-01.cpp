#include<iostream>
#include<Windows.h>
using namespace std;

struct drink
{
char name[12];
double cost;
int no;
};

int main()
{
drink *p = new drink[4];
p[0] = { "Cola" ,.75,20 };
p[1] = { "Root Bear", .75, 20 };
p[2] = { "Grape Soda",.80,20};
p[3] = {"Cream Soda",.80,20};
double total = 0;
while (1)
{
int choice;
double amount;
cout << "Enter no. of the drink you want:\n";
for (int i = 0; i < 4; i++)
{
cout << i + 1 << ".\t" << p[i].name << endl;
}
cout << "Enter '0' to exit.\n";
cin >> choice;
if (choice == 0)
{
cout << "Total earned amount : $" << total << endl;
Sleep(4000);
return 0;
}
else if (p[choice-1].no > 0)
{
cout << "Enter amount : $" << p[choice-1].cost << endl;
cin >> amount;
if (amount >= p[choice - 1].cost&&amount<=1)
{
cout << "Change is $" << amount - p[choice - 1].cost << endl;
total += p[choice - 1].cost;
(p[choice - 1].no)--;
}
else
if (amount > 1 || amount < p[choice - 1].cost)
{
cout << "You have entered insufficient amount or amount is > $1\n";
}
}
else
cout << "Sorry! Selected drink is sold out\n";
cout << endl << "Do it again!\n";
}

delete[] p;
system("pause");
return 0;
}
