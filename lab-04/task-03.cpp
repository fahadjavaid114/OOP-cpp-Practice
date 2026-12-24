#include<iostream>
using namespace std;
int main()
{
struct car
{
char name[20];
char model[20];
int year;
double cost;
}car1, car2;
car1 = { "Toyota","Mustang",2000,25000 };
car2 = { "Suzuki","Swift",2022,15000 };
cout << "\tName\tModel\tYear\tCost\n";
cout << "Car 1:\n\t" << car1.name << "\t" << car1.model << "\t" << car1.year << "\t$" << car1.cost << endl;
cout << "Car 2:\n\t" << car2.name << "\t" << car2.model << "\t" << car2.year << "\t$" << car2.cost << endl;
if (car1.cost > car2.cost)
cout << car1.name << " " << car1.model << " is more expensive.\n";
else
cout << car2.name << " " << car2.model << " is more expensive.\n";

system("pause");
return 0;
}
