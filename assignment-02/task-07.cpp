#include<iostream>
#include<string>
using namespace std;
class car
{
private:
    string  name, color,number;
    int model;
public:
    car()
    {
         name =color= number = "";
        model = 0;
    }
    car(const car& a)
    {
        name = a.name;
        color = a.color;
        number = a.number;
        model = a.model;
    }
    void setname()
    {
        cout << "Enter Car Name:\n";
        getline(cin, name);
    }
    void setcolor()
    {
        cout << "Enter color:\n";
        getline(cin, color);
    }
    void setnumber()
    {
        cout << "Enter plate number:\n";
        getline(cin, number);
    }
    void setmodel()
    {
        cout << "Enter model year:\n";
        cin >> model;
        cin.ignore();
    }
    void display()
    {
        cout << "Name: " << name << endl;
        cout << "Color: " << color << endl;
        cout << "Number: " << number << endl;
        cout << "Model: " << model << endl;
    }
};


int main()
{
    car b;
    cout << "Enter information for car2: " << endl;
    b.setname();
    b.setcolor();
    b.setmodel();
    b.setnumber();
    car a = b;
    cout << "\nDetails of Car 1:" << endl;
    a.display();
    cout << "\nDetails of Car 2: " << endl;
    b.display();

    system("pause");
    return 0;
}
