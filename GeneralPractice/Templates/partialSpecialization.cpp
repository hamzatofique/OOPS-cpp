#include <iostream>
using namespace std;

// General class
template <typename T>
class Box {
    T v;
public:
    Box(T x) : v(x) {}
    void show() { cout << "Value: " << v << endl; }
};

// Partial specialization: any pointer type
template <typename T>
class Box<T*> {
    T* p;
public:
    Box(T* x) : p(x) {}
    void show() { cout << "Pointer to: " << *p << endl; }
};

int main() {
    int n = 7;
    Box<int>    a(5);     a.show();   // general
    Box<int*>   b(&n);    b.show();   // partial (T = int)
    Box<double> c(2.5);   c.show();   // general
    string n2[] = {"hamza"};
Box<string*> d(n2);          // n2 decays to string*, so T = string
d.show();                    // Pointer to: hamza
}