#include<iostream>
#include<string>
#include<fstream>
using namespace std;

struct student
{
string fname, lname;
int score;
char grade;
}ar[20];

student read();
student grade();
int high();
void highname(int);
void print();


int main()
{
student x1 = read();
student ar = grade();
int x3 = high();
print();
highname(x3);

system("pause");
return 0;
}

student read()
{
ifstream a;
a.open("1.txt");
if (a)
{
for (int i = 0; i<20; i++)
{
string str1, str2;
a >> str1;
ar[i].fname = str1;
a >> ar[i].lname;
a >> ar[i].score;
}
}
else
cout << "File coudn't be opened!\n";
a.close();
return ar[20];
}

student grade()
{
for (int i = 0; i < 20; i++)
{
if (ar[i].score < 50)
ar[i].grade = 'F';
else if (ar[i].score < 60)
ar[i].grade = 'E';
else if (ar[i].score < 70)
ar[i].grade = 'D';
else if (ar[i].score < 80)
ar[i].grade = 'C';
else if (ar[i].score < 90)
ar[i].grade = 'B';
else
ar[i].grade = 'A';
}
return ar[20];
}

int high()
{
int max;
for (int i = 0; i < 20; i++)
{
if (i == 0)
max = ar[i].score;
else if (ar[i].score > max)
max = ar[i].score;
}
return max;
}

void highname(int x3)
{
for (int i = 0; i < 20; i++)
{
if (ar[i].score == x3)
{
cout << "\n\n" << ar[i].fname << " " << ar[i].lname << " has got maximum marks.\n";
}
}
}

void print()
{
cout << endl;
for (int i = 0; i < 20; i++)
{
cout << ar[i].lname << ", " << ar[i].fname << " " << ar[i].score << " "<<ar[i].grade << endl;
}
}
