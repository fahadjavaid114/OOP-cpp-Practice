#include<iostream>
using namespace std;

class Time
{
private:
int hours, minutes, seconds;
public:
Time(){hours = minutes = seconds = 0;}
Time(int h, int m, int s) :hours(h), minutes(m), seconds(s) {}
void display()
{
hours=hours > 12 ? hours - 12: hours;
cout << hours << ":" << minutes << ":" << seconds << endl;
}
void add(const Time &a, const Time &b)
{
seconds = a.seconds + b.seconds;
minutes = a.minutes + b.minutes;
hours =   a.hours   + b.hours;
minutes +=seconds / 60;
seconds = seconds % 60;
hours +=  minutes / 60;
minutes = minutes % 60;
hours =   hours % 24;
}
};

int main()
{
Time a1(10, 20, 30);
Time a2(9, 12, 61);
Time a3;
a3.add(a1,a2);
cout << "Time 1: \n\t";
a1.display();
cout << "Time 2: \n\t";
a2.display();
cout << "Time 3: \n\t";
a3.display();

system("pause");
return 0;
}
