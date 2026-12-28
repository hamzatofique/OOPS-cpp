#include<iostream>
using namespace std;
//function template
template <typename T>          // or: template <class T>
T maxOf(T a, T b) { return a > b ? a : b; }
//class template 
template <typename T>
class Box {
    T value;
public:
    Box(T v) : value(v) {}
    T get() const { return value; }
};




int main(){
   cout<<maxOf(3, 5)<<endl;          // T deduced as int
cout<<maxOf<double>(3, 5);  // T given explicitly
cout<<maxOf<int>(5,9);
// maxOf(3, 2.5);        // ERROR: T conflicts (int vs double)

Box<int> b(10);
cout<<endl;     // type must be written (C++17 can sometimes deduce it)
cout<<b.get();

}