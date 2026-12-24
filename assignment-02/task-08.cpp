#include<iostream>
#include<string>
using namespace std;
class Scientist
{
private:
int id;
string name, DOB, graduatedfrom, pickedDomain;
public:
void inputData()
{
cout << "Your id:\n";
cin >> id;
cout << "Your name:\n";
cin.ignore();
getline(cin, name);
cout << "Your DOB:\n";
getline(cin, DOB);
cout << "Your graduating institution:\n";
getline(cin, graduatedfrom);
cout << "Your picked domain:\n";
getline(cin, pickedDomain);
}
void displayData()
{
cout << "\nID: " << id << endl;
cout << "Name: " << name << endl;
cout << "DOB: " << DOB << endl;
cout << "Graduating institution: " << graduatedfrom << endl;
cout << "Domain: " << pickedDomain << endl;
}
};

class Chemist : public Scientist
{
private:
string favoriteChemical, chemRank;
public:
void inputData()
{
Scientist::inputData();
cout << "Your favorite chemical:\n";
cin.ignore();
getline(cin, favoriteChemical);
cout << "Enter your chemist rank:\n";
getline(cin, chemRank);
}
void displayData()
{
Scientist::displayData();
cout << "Favorite chemical: " << favoriteChemical <<endl;
cout << "Rank: " << chemRank << endl;
}
};
int main()
{
Chemist a;
a.inputData();
a.displayData();

system("pause");
return 0;
}
