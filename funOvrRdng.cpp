#include<iostream>
using namespace std;

class Animal {
    public:
    void sound() {
        cout << "Some generic sound" << endl;
    }
};

class Dog : public Animal {
    void sound() {
        cout << "Woof! Woof!" << endl;
    }
};

class Cat : public Animal {
    void sound() {
        cout << "Meaow!" << endl;
    }
};

int main() {
    Animal a;
    Animal b;
    Animal c;
    a.sound();
    b.sound();
    c.sound();
    return 0;
}