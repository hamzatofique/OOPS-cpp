#include<iostream>
using namespace std;




//member function specialization
template <typename T>
class Printer {
public:
    void show(T x);
};
//syntax when member function is placed outside the class
template <typename T>
void Printer<T>::show(T x) { cout << x; }         // generic

template <>
void Printer<bool>::show(bool x) {                // only for bool
    cout << (x ? "true" : "false");}



//class template specialization
template <typename T>
class Storage {
    T data;
public:
    void store(T v) { data = v; }
    T get() { return data; }
};
template <>
class Storage<char*> {
    string data;                       // owns a safe copy
public:
    void store(const char* s) { data = s; }
    string get() { return data; }
};
int main(){
     Printer<int> p1;
    p1.show(42);//generic
    cout << endl;

    Printer<double> p2;
    p2.show(3.14);//generic
    cout << endl;

    Printer<char> p3;
    p3.show('A');//generic
    cout << endl;

    Printer<bool> p4;
    p4.show(true);//specialized
    cout << endl;
    p4.show(false);//specialized
    cout << endl;




     Storage<int> a;                       // general class
    a.store(42);
    cout << "int: " << a.get() << endl;

    Storage<double> b;                    // general class
    b.store(3.14);
    cout << "double: " << b.get() << endl;

    char buf[] = "hello";
    Storage<char*> c;                     // specialized class
    c.store(buf);
    buf[0] = 'J';                         // change the original text
    cout << "original: " << buf << endl;
    cout << "stored:   " << c.get() << endl;//print the old that was stored earlier


}