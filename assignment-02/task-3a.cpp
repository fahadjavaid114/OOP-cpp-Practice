#include<iostream>
using namespace std;

class counting
{
private:
static int c;
public:
counting()
{
c++;
}
void getcount()
{
cout << "Cuurent count: " << c << endl;
 
}
};

int counting::c = 0;

int main()
{
counting a1;
a1.getcount();
counting a2;
a2.getcount();
counting a3;
a3.getcount();

system("pause");
return 0;
}
