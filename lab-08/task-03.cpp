#include<iostream>
#include<string>
using namespace std;

class author
{
public:
void setf(string), setl(string);
string fname, lname, getf(), getl(), print();
};
void author::setf(string fname2)
{
fname = fname2;
}
void author::setl(string lname2)
{
lname = lname2;
}
string author::getf()
{
return fname;
}
string author::getl()
{
return lname;
}
string author::print()
{
return (fname +" "+ lname);
}

int main()
{
author a;
a.setf("Example");
a.setl("Student");
string s1 = a.getf(), s2 = a.getl(), s3 = a.print();
cout << "First Name: "<<s1 << endl;
cout << "Last Name: " <<s2<< endl;
cout << "Full Name: " <<s3 << endl;

system("pause");
return 0;
}
