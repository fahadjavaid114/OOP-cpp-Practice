#include<iostream>
using namespace std;
class testScores
{
private:
int* p, * p2;
int n;
double sum = 0;
double a;
public:
testScores();
testScores(const testScores& a1);
void operator=(testScores obj);
void set();
void get();
double avg();
void displayavg();
~testScores();
};
