#include<iostream>
#include<string>
using namespace std;

class staff
{
public:
void accept()
{
id = "STUDENT-0000";
name = "Example Student";
salary = 800;
}
void display()
{
cout << "id: " << id << endl;
cout << "Name: " << name << endl;
cout << "Basic Salary: " << salary << endl;
cout << "Secondary Salary: " << salary+(salary * 0.25-salary*0.15) << endl;
}
private:
string id , name ;
double salary;
};

int main()
{
staff a;
a.accept();
a.display();

system("pause");
return 0;
}
