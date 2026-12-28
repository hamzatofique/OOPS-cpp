#include<iostream>
#include<cstring>
using namespace std;
template <typename T>
//function is only full specialized 
//it cannot be partialy specialized
bool isEqual(T a, T b) { return a == b; }

template <>                                     // empty <> = full specialization
bool isEqual<const char*>(const char* a, const char* b) {
    return strcmp(a, b) == 0;                   // compares text, not addresses
}
template<>
bool isEqual<const int*>(const int* a,const int* b){
    cout<<"this runs";
    return a==b;
}
int main(){
    cout<<isEqual(10,20)<<endl;
    int a=10,b=20;
    int* a_ptr=&a;
    int* b_ptr=&b;
    cout<<isEqual(a_ptr,b_ptr);//runs generic template
    cout << isEqual<const int*>(a_ptr, b_ptr);   // prints "this runs" then 0
    const int* p = &a;
const int* q = &b;
cout << isEqual(p, q);                        // prints "this runs" then 0

}