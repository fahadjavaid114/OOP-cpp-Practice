#include<iostream>
using namespace std;
int main()
{
struct time
{
int hours, minutes, seconds;
};
time var;
cout << "Enter hrs, mins and secs in order:\n";
cin >> var.hours >> var.minutes >> var.seconds;
int total = var.hours * 3600 + var.minutes * 60 + var.seconds;
cout << "Time in seconds : " << total << endl;

system("pause");
return 0;
}
