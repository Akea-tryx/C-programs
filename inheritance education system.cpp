#include <iostream>
using namespace std;

class Person {
protected:
    string name;
public:
    void getName() {
        cout << "Enter name: ";
        cin >> name;
    }
    void showName() {
        cout << "Name: " << name << endl;
    }
};

class Student : public Person {
protected:
    int roll;
public:
    void getStudentData() {
        cout << "Enter roll number: ";
        cin >> roll;
    }
    void showStudentData() {
        cout << "Roll Number: " << roll << endl;
    }
};

class Teacher : public Person {
protected:
    string subject;
public:
    void getTeacherData() {
        cout << "Enter subject taught: ";
        cin >> subject;
    }
    void showTeacherData() {
        cout << "Subject: " << subject << endl;
    }
};

class Course : public Student, public Teacher {
public:
    void displayInfo() {
        cout << "\n--- Education System Details ---\n";
        cout << "Student Name: " << Student::name << endl;
        cout << "Roll: " << roll << endl;
        cout << "Teacher Name: " << Teacher::name << endl;
        cout << "Subject: " << subject << endl;
    }
};

int main() {
    Course c;
    cout << "Enter Student Info:\n";
    c.Student::getName();
    c.getStudentData();

    cout << "\nEnter Teacher Info:\n";
    c.Teacher::getName();
    c.getTeacherData();

    c.displayInfo();
    return 0;
}
