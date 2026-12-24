#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main()
{
ifstream a;
ofstream b1, b2;
int i = 0, j = 0;
a.open("inputFile.txt");
b1.open("outputA.txt");
b2.open("outputB.txt");
if (a)
{
while (a)
{
string str;
getline(a, str,',');
j++;
}
}
else
cout << "File couldn't be opened!\n";
a.close();

a.open("inputFile.txt");
if(a)
{
string *str1 = new string[j];
while (a)
{
string str;
getline(a, str, ',');
str1[i] = str;
b1 << str << endl;
i++;
}
for (int p = j - 1; p >= 0; p--)
{
b2 << str1[p] << endl;
}
delete[] str1;
}
else
cout << "File couldn't be opened!\n";
a.close();
b1.close();
b2.close();
cout << "Done!" << endl;
system("pause");
return 0;
}
