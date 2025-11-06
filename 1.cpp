#include <iostream>
using namespace std;

class Person {
protected:
    string name;
public:
    void setName(string n) {
        name = n;
    }
    void displayName() {
        cout << "Name: " << name << endl;
    }
};

class Student : virtual public Person {
protected:
    string course;
public:
    void setCourse(string c) {
        course = c;
    }
    void displayCourse() {
        cout << "Course: " << course << endl;
    }
};

class Teacher : virtual public Person {
protected:
    string subject;
public:
    void setSubject(string s) {
        subject = s;
    }
    void displaySubject() {
        cout << "Subject: " << subject << endl;
    }
};

class TeachingAssistant : public Student, public Teacher {
public:
    void displayTA() {
        displayName();    // No ambiguity due to virtual inheritance
        displayCourse();
        displaySubject();
    }
};

int main() {
    TeachingAssistant ta1;
    ta1.setName("Rahul");
    ta1.setCourse("CSE");
    ta1.setSubject("Math");
    ta1.displayTA();

    cout << "Roll No: 24B11CS096" << endl;
    return 0;
}















