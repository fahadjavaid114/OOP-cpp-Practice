#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    string studentName, rollNumber;
    float studentCGPA;
    cout << "Enter name: ";
    getline(cin, studentName);
    cout << "Enter roll number: ";
    getline(cin, rollNumber);
    cout << "Enter CGPA: ";
    cin >> studentCGPA;
    ofstream outputFile("1.txt");
    if (outputFile.is_open()) {
        outputFile << "Student Information:" << endl << "Name: " << studentName << endl << "Roll Number: " << rollNumber << endl << "CGPA: " << studentCGPA << endl << "Program: BSCS 2nd semester" << endl << "Course: OOP" << endl;
            outputFile.close();
        cout << "Data written successfully." << endl;
    }
    else {
        cout << "Some error occured!" << endl;
    }
    system("pause");
    return 0;
}
