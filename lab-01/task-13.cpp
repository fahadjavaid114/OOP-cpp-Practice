#include<iostream>
using namespace std;

int main() {
    int enrollment[15][15];
    int numStudents, numCourses;
    cout << "Enter the number of students: ";
    cin >> numStudents;
    cout << "Enter the number of courses: ";
    cin >> numCourses;
    for (int i = 0; i < numStudents; i++) {
        for (int j = 0; j < numCourses; j++) {
            cout << "\nEnter enrollment for student " << i + 1 << ", course " << j + 1 << " (1 for enrolled, 0 for not enrolled): ";
            cin >> enrollment[i][j];
        }
    }
    cout << "\n1: Display courses with student number\n2: Display students with courses\n3: Check highest and lowest enrollment courses\n";
    int choice;
    cin >> choice;
    switch (choice) {
    case 1:
        cout << "Courses with student count:\n";
        for (int j = 0; j < numCourses; j++) {
            int enrolledCount = 0;
            for (int i = 0; i < numStudents; i++) {
                enrolledCount += enrollment[i][j];
            }
            cout << "Course " << j + 1 << ": " << enrolledCount << " students\n";
        }
        break;
    case 2:
        cout << "Students with courses:\n";
        for (int i = 0; i < numStudents; i++) {
            cout << "Student " << i + 1 << ": ";
            for (int j = 0; j < numCourses; j++) {
                if (enrollment[i][j] == 1)
                    cout << "C" << j + 1 << " ";
            }
            cout << endl;
        }
        break;
    case 3:
        int maxEnrollment = 0, minEnrollment = numStudents;
        int maxCourse = -1, minCourse = -1;

        for (int j = 0; j < numCourses; j++) {
            int enrolledCount = 0;
            for (int i = 0; i < numStudents; i++) {
                enrolledCount += enrollment[i][j];
            }
            if (enrolledCount > maxEnrollment) {
                maxEnrollment = enrolledCount;
                maxCourse = j + 1;
            }
            if (enrolledCount < minEnrollment) {
                minEnrollment = enrolledCount;
                minCourse = j + 1;
            }
        }

        cout << "\nCourse with highest enrollment: C" << maxCourse << " (" << maxEnrollment << " students)\n";
        cout << "Course with lowest enrollment: C" << minCourse << " (" << minEnrollment << " students)\n";
        break;
    }
    system("pause");
    return 0;
}
