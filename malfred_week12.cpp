#include <iostream>
#include <string>
using namespace std;

// Course class
class Course {
private:
    string courseCode;
    string courseName;

public:
    Course(string code, string name) {
        courseCode = code;
        courseName = name;
    }

    void displayCourse() {
        cout << "Course Code: " << courseCode << endl;
        cout << "Course Name: " << courseName << endl;
    }
};

// Student class
class Student {
private:
    string regNo;
    string name;

public:
    Student(string r, string n) {
        regNo = r;
        name = n;
    }

    void displayStudent() {
        cout << "Registration Number: " << regNo << endl;
        cout << "Student Name: " << name << endl;
    }
};

// Registration class
class Registration {
public:
    void registerStudent(Student &student, Course &course) {
        cout << "\n--- Registration Details ---" << endl;
        student.displayStudent();
        course.displayCourse();
        cout << "Status: Registration Successful!" << endl;
    }
};

int main() {
    Student s1("CT202/001", "John Kamau");
    Course c1("CPP101", "Object Oriented Programming");
    Registration reg;

    reg.registerStudent(s1, c1);
    return 0;
}
