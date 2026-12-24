#include<iostream>
using namespace std;
int main()
{
struct distance
{
float feet, inches;
}d1,d2,d3;
cout << "Enter feet and inches in order:\n";
cin >> d1.feet >> d1.inches;
d2 = { 10, 5.25 };
d3 = { d1.feet + d2.feet,d1.inches + d2.inches };
cout << "\nBefore\n:";
cout << "d1:\nFeet: " << d1.feet << "\t\tInches: " << d1.inches << endl;
cout << "d2:\nFeet: " << d2.feet << "\tInches: " << d2.inches << endl;
cout << "d3:\nFeet: " << d3.feet << "\tInches: " << d3.inches << endl;
while (d1.inches > 12)
{
d1.feet++;
d1.inches -= 12;
}
while (d2.inches > 12)
{
d2.feet++;
d2.inches -= 12;
}
while (d3.inches > 12)
{
d3.feet++;
d3.inches -= 12;
}
cout << "\nAfter\n:";
cout << "d1:\nFeet: " << d1.feet << "\t\tInches: " << d1.inches << endl;
cout << "d2:\nFeet: " << d2.feet << "\tInches: " << d2.inches << endl;
cout << "d3:\nFeet: " << d3.feet << "\tInches: " << d3.inches << endl;

system("pause");
return 0;
}
