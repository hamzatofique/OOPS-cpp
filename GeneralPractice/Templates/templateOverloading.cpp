#include<iostream>
using namespace std;
template <typename T> void show(T)      { cout << "general "; }
template <typename T> void show(T*)     { cout << "pointer "; }
template <typename T> void show(T, T)   { cout << "two "; }
void show(int)                          { cout << "normal "; }
int main(){
int n = 5;
show(2.5);   // general
show(&n);    // pointer  (T* is more specialized than T)
show(1, 2);  // two
show(5);     // normal   (normal function wins ties)
}