#include<iostream>
#include<string>
using namespace std;

class student
{
private:
string cnic;
char gender;
public:
string name;
float cgpa;
student()
{
name = cnic = "";
cgpa = 0;
gender = ' ';
}
student(string name, string cnic, char gender, float cgpa)
: name(name), cnic(cnic), gender(gender), cgpa(cgpa) {}

string getname() { return name; }
string getcnic() { return cnic; }
char getgender() { return gender; }
float getcgpa() { return cgpa; }
};

class section
{
private:
int n;
student ar[30];
string secname, teacher;
public:
string getsecname() { return secname; }
string getteacher() { return teacher; }
section()
{
n = 0;
secname = teacher = "";

}
section(string secname, string teacher)
{
this->secname = secname, this->teacher = teacher, n = 0;
}
void addStudent(student st)
{
if (n < 40)
{
ar[n++] = student(st);
cout << "Done succesfully!\n";
}
else
cout << "Section is full. Cannot add more students." << endl;
}
void editSection(section* ptr, int n)
{
string str1, str2, secname;
cout << "Enter Old Section Name\n";
cin >> secname;
cout << "Enter new name of Section and Teacher\n";
cin >> str1 >> str2;
bool b = 1;
for (int i = 0; i < n; i++)
{
if (secname == ptr[i].getsecname())
{
ptr[i].secname = str1, ptr[i].teacher = str2;
b = 0;
}
}
if (b == 0)
cout << "Sorry! No section found with such name.\n";
else
cout << "Done succesfully!\n";
}
void updateStudent(string cnic, string name, float cgpa)
{
bool b = 0;
for (int i = 0; i < 30; i++)
{
if (ar[i].getcnic() == cnic)
{
ar[i].cgpa = cgpa;
ar[i].name = name;
cout << "Updated successfully.\n";
b = 1;
}
}
if (b == 0)
cout << "Student with CNIC " << cnic << " not found.\n";
else
cout << "Done succesfully!\n";
}
void printList(string secname, int n, section* ptr)
{
for (int i = 0; i < n; i++)
{
if (secname == ptr[i].getsecname())
{
cout << "Student List for Section " << secname << ":\n";
for (int i = 0; i < 30; i++)
cout << "\tName: " << ar[i].getname() << " \tCNIC: " << ar[i].getcnic()
<< "\tGender: " << ar[i].getgender() << "\tCGPA: " << ar[i].getcgpa() << "\n";
}
}
}
};
void printSections(section* ptr)
{
cout << "\tSection\tTeacher\n";
for (int i = 0; i < 40; i++)
{
cout << "\t" << ptr[i].getsecname() << "\t" << ptr[i].getteacher() << endl;
}
}

int main()
{
section* ptr;
int n;
cout << "Enter no. of sections: ";
cin >> n;
cin.ignore();
ptr = new section[n];
cout << "Enter section name and teacher 1 by 1 for each:\n";
for (int i = 0; i < n; i++)
{
cout << "For section: " << i + 1 << endl;
string secname, teacher;
getline(cin, secname);
getline(cin, teacher);
ptr[i]=section(secname, teacher);
}

bool b = 1;
while (b == 1)
{
int choice;
cout << "1. Edit Section Attributes \n2. Add Student in a section \n3. Update Student of a section" <<
"\n4. Print List of Students of a section \n5. Print List of Sections\n";
cin >> choice;
switch (choice)
{
case 1:
{
ptr->editSection(ptr, n);
break;
}
case 2:
{
string cnic, name;
char gender;
float cgpa;
cout << "Enter Name, CNIC, Gender(M/F) and CGPA in order:\n";
cin >> name >> cnic >> gender >> cgpa;
student stdt(name, cnic, gender, cgpa);
ptr->addStudent(stdt);
break;
}
case 3:
{
string cnic, name;
float cgpa;
cout << "Enter Name, CNIC and CGPA in order:\n";
cin >> name >> cnic >> cgpa;
ptr->updateStudent(cnic, name, cgpa);
break;
}
case 4:
{
string secname;
cout << "Enter Section name accurately: ";
cin >> secname;
ptr->printList(secname, n, ptr);
break;
}
case 5:
{
printSections(ptr);
break;
}
default:
cout << "Sorry! Enter an appropriate choice.\n";
}
cout << "\nEnter '1' to continue or '0' to exit\n";
cin >> b;
}
delete[] ptr;
system("pause");
return 0;
}
