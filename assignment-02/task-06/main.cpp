#include<iostream>
#include"Q6-class.h"
using namespace std;
int main()
{
cout << "\tFor 1st object\n";
testScores a;
a.set();
a.avg();
a.get();
a.displayavg();
cout << "\n\tFor Copied object\n";
testScores b(a);
b.avg();
b.get();
b.displayavg();

system("pause");
return 0;
}
