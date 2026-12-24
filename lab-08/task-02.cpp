#include<iostream>
#include<string>
using namespace std;

struct time
{
int day, month, year;
};

class employee
{
private:
int id;
string name, dep, pos;
time t;
public:
employee();
void set(), get();
~employee();
};
employee::employee()
{
id = 0;
name = dep = pos = "";
}
employee::~employee()
{
cout << "I'm a destructor\n";
}
void employee::set()
{
 cout << "Enter id: ";
cin >> id;
cin.ignore();
cout << "Enter Name: ";
getline(cin, name);
cout << "Enter Department: ";
getline(cin, dep);
cout << "Enter Position: ";
getline(cin, pos);
cout << "Enter date, month & year joined 1 by 1:\n";
cin >> t.day >> t.month >> t.year;
}
void employee::get()
{
cout << "\t" << id << "\t" << name << "\t" << dep << "\t" << pos << "\t" << t.day << "/" << t.month << "/" << t.year << endl;
}

int main()
{
employee a[3];
for (int i = 0; i < 3; i++)
a[i].set();
cout << "\tid\tName\tDepartment\tPosition\tDate\n\n";
for (int i = 0; i < 3; i++)
a[i].get();

system("pause");
return 0;
}
