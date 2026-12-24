#include <iostream>
using namespace std;

class example
{
public:
    example(int y = 10) :data(y)
    {
        count++;//incremenet should be here, otherwise count value will not be updated
    }
    int getIncrementedData() // if const is used, then no increment like below is possible
    {
        return ++data; 
    } 
    static int getCount()
    {
        //cannot access the private data members like this but by some getter function
        return count;
    }
private:
    int data;
    static int count;
};
// Define "count" outside the class
int example::count = 0;
int main()
{
    example obj1; // an object with default value (10)
    example obj2(20); // an object with value 20
    cout << "Incremented data for 1st object: " << obj1.getIncrementedData() << endl;
    cout << "Incremented data for 2nd object: " << obj2.getIncrementedData() << endl;
    // Increment the count (static member)
    cout << "Count: " << example::getCount() << endl; // Prints the current count

    system("pause");
    return 0;
}
