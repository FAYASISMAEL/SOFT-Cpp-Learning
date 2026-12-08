#include <iostream>
#include <string>
using namespace std;

class Person {
private:
    string name;

public:
    Person(string n) {
        name = n;
    }

    void show() {
        cout << "Name: " << name << endl;
    }
};

class Student : public Person {
private:
    int rollNo;

public:
    Student(string n, int r) : Person(n) {
        rollNo = r;
    }

    void show() {
        Person::show();
        cout << "Roll No: " << rollNo << endl;
    }
};

class Teacher : public Person {
private:
    string subject;

public:
    Teacher(string n, string s) : Person(n) {
        subject = s;
    }

    void show() {
        Person::show();
        cout << "Subject: " << subject << endl;
    }
};

class HostelStudent : public Student {
private:
    int roomNo;

public:
    HostelStudent(string n, int r, int room)
        : Student(n, r) {
        roomNo = room;
    }

    void show() {
        Student::show();
        cout << "Room: " << roomNo << endl;
    }
};

int main() {
    Teacher t("Rohit Kumar", "C++");
    HostelStudent h("Dhyan Krishna", 7, 214);

    t.show();
    h.show();

    return 0;
}