#include<iostream>
#include"Q6-class.h"
using namespace std;
testScores::testScores()
{
cout << "Enter the number of test scores: ";
cin >> n;
p = new int[n];
}
testScores::testScores(const testScores& a1)
{
p2 = new int[n];
for (int i = 0; i < n; i++)
{
p2[i] = a1.p[i];
}
}
void testScores::operator=(testScores obj)
{
    p2 = new int[n];
for (int i = 0; i < n; i++)
p2[i] = obj.p[i];
}
void testScores::set()
{
cout << "Enter test scores 1 by 1:\n";
for (int i = 0; i < n; i++)
cin >> p[i];
}
void testScores::get()
{
cout << "Test Scores:\n";
for (int i = 0; i < n; i++)
{
cout << p[i] << " ";
}
cout << endl;
}
double testScores::avg()
{
for (int i = 0; i < n; i++)
sum += p[i];
a = sum / n;
return a;
}
void testScores::displayavg()
{
cout << "The average of the test scores is: " << avg() << endl;
}
testScores::~testScores()
{
cout << "Destructor.\n";
}
