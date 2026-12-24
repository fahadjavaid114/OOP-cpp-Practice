#include<iostream>
#include<string>
#include<fstream>
using namespace std;

struct baseball
{
string name;
int runs, hits;
}ar[10];

void input()
{
ifstream a;
a.open("1.txt");
for (int i = 0; i < 10; i++)
{
a >> ar[i].name;
a++;
a>>ar[i]
}
}

int main()
{
input();

system("pause");
return 0;
}
