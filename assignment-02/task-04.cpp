#include<iostream>
using namespace std;

class tollbooth
{
public:
unsigned int noc;
double money;
tollbooth()
{
noc = money = 0;
}
void pay(), nopay(), display();
};
void tollbooth::pay()
{
noc++;
money += 0.50;
}
void tollbooth::nopay()
{
noc++;
}
void tollbooth::display()
{
cout << "\tNo of Cars:\tTotal Amount\n";
cout << "\t" << noc << "\t\t$" << money << endl;
}

int main()
{
tollbooth tb;
cout << "Keep entering: \n'1' for paying cars\n'0' for not paying cars\n'=' to terminate and see total\n";
char a;
do
{
cin >> a;
if (a == '1')
{
tb.pay();
}
else if(a=='0')
{
tb.nopay();
}
} while (a != '=');
tb.display();

system("pause");
return 0;
}
