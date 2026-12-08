#include<iostream>
using namespace std;

class Printer {
    public:
    void print() {
        cout << "Printing in black" << endl;
    }
};

class ColorPrinter : public Printer {
    public:
    void print() {
        cout << "printing in color" << endl;
    }
};

int main(){
    Printer p;
    ColorPrinter cp;
    p.print();
    cp.print();
    cp.Printer::print();
    return 0;
}