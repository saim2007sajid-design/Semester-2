
#include <string>
using namespace std;

struct Student {
    string firstName;
    string lastName;
    int rollNumber;
    float marks;

    void displayStudentInfo() {
        cout << "Full Name: " << firstName << " " << lastName << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    Student student;
    student.firstName = "John";
    student.lastName = "Doe";
    student.rollNumber = 123;
    student.marks = 85.5;

    student.displayStudentInfo();
    return 0;
}
 