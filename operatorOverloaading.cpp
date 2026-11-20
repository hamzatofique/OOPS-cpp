//#include<iostream>
//#include<cstring>
//using namespace std;
//class overLoad {
//	int size;
//	char* str;
//public:
//	overLoad():size(0),str(nullptr) {}
//	overLoad(int size,const char* sr){
//		this->size = size;
//		str = new char[strlen(sr) + 1];
//		strcpy_s(str,this->size+1,sr);
//	}
//	overLoad(const overLoad& c){
//		this->size = c.size;
//		str = new char[c.size+1];
//		for (int i = 0;i < this->size;i++) {
//			str[i] = c.str[i];
//		}
//		str[this->size] = '\0';
//
//	}//assignment operator overloading
//	overLoad &operator=(const overLoad& c) {
//		if (this == &c) return *this;
//		//if (c.size > this->size) { cout << "Invalid!"; exit(1); }
//		delete[] str;
//		this->size = c.size;
//		str = new char[c.size + 1];
//		strcpy_s(str, this->size+1, c.str);
//		return *this;
//
//	}
//	void print()const {
//		for (int i = 0;i < this->size;i++) {
//			cout << str[i] << " ";
//		}
//	}
//	~overLoad() {
//		delete[] str;
//	}
//	//Binary overloading
//	bool operator<(const overLoad& c)const {
//			int minsize = (this->size <= c.size) ? this->size : c.size;
//			for (int i = 0;i <minsize;i++) {
//				if (this->str[i] != c.str[i]) {
//					if (this->str[i] < c.str[i]) {
//						return true;
//					}
//					else
//						return false;
//
//				}
//			}
//			if (size < c.size) {
//				return true;
//			}
//			return false;//runs when loop end and no smaller object found
//	}
//	bool operator==(const overLoad& c)const {
//		if (this->size != c.size) { return false; }
//		for (int i = 0;i < this->size;i++) {
//			if (str[i] != c.str[i])
//				return false;
//		}
//		return true;
//		
//	}
//	bool operator<=(const overLoad& c)const {
//		if (*this < c || *this == c)
//			return true;
//
//		return false;
//	}
//	bool operator>(const overLoad& c)const {
//		int minsize = (this->size <= c.size) ? this->size : c.size;
//		for (int i = 0;i < minsize;i++) {
//			if (this->str[i] != c.str[i]) {
//				if (this->str[i] > c.str[i]) {
//					return true;
//				}
//				else
//					return false;
//
//			}
//		}
//		if (size > c.size) {
//			return true;
//		}
//		return false;//runs when loop end and no smaller object found
//	}
//	bool operator>=(const overLoad& c)const {
//		if (*this > c || *this == c)
//			return true;
//
//		return false;
//	}
//	overLoad operator<<(int shift) {//left shift
//		if (size == 0) return *this;
//		shift = ((shift % size) + size) % size;//negative
//		if (shift == 0) return *this;
//
//		char* temp = new char[shift];
//		for (int i = 0;i < shift;i++) {
//			temp[i] = str[i];
//		}
//		for (int i = shift;i < size;i++) {
//			str[i - shift] = str[i];
//		}
//		for (int i = 0;i < shift;i++) {
//			str[size-shift+i] = temp[i];
//		}
//		delete[] temp;
//		return *this;
//	}
//	overLoad operator>>(int shift) {//right shift
//		if (size == 0) return *this;
//		shift = ((shift % size) + size) % size;//in case of negative shift
//		if (shift == 0) return *this;
//
//		char* temp = new char[shift];
//		for (int i = 0;i < shift;i++) {
//			temp[i] = str[size-shift+i];
//		}
//		for (int i = size-1;i >=shift;i--) {
//			str[i] = str[i-shift];
//		}
//		for (int i = 0;i < shift;i++) {
//			str[i] = temp[i];
//		}
//		delete[] temp;
//		return *this;
//	}
//};
////for boolean values
//class Operator{
//	bool value;
//public:
//	Operator(int val):value(val){}
//	bool operator!()const {
//		return !value;
//	}
//	bool operator&&(const Operator&rhs)const {
//		return this->value &&rhs.value;
//	}
//	bool operator||(const Operator& lhs)const {
//		return this->value || lhs.value;
//	}
//};
//class Array {
//	int size;
//	int* arr;
//public:
//	Array():size(0),arr(nullptr){}
//	Array(int s, const int a[]):size(s),arr(nullptr) {
//		if (size == 0) return;
//		arr = new int[size];
//		for (int i = 0;i < size;i++){
//			arr[i] = a[i];
//
//		}
//	}
//	Array(const Array& c):arr(nullptr){
//		this->size = c.size;
//		if (this->size == 0 || c.arr == nullptr) {
//			size=0;
//			return;
//		}
//		arr = new int[this->size];
//		for (int i = 0;i < this->size;i++) {
//			arr[i] = c.arr[i];
//		}
//
//	}
//	Array& operator=(const Array& c) {
//		if (this == &c) return *this;
//		delete[] arr;
//		arr = nullptr;
//		this->size = c.size;
//		arr = new int[this->size];
//		for (int i = 0;i < this->size;i++) {
//			arr[i] = c.arr[i];
//		}
//	}
//	void printarray()const {
//		for (int i = 0;i < this->size;i++) {
//			cout << arr[i] << " ";
//		}
//		cout << endl;
//	}
//	~Array() { delete[] arr; }
//};
//
//int main() {
//	int nums[] = { 1,2,3,4 };
//	Array an(4, nums);
//	an.printarray();
//	int nums2[] = { 2,3,4 };
//	Array ann(3, nums2);
//	
//	//Array ann(an);
//	//ann.printarray();
//	//an.printarray();
//	ann = an;
//	ann.printarray();
//
//
//
//
//
//	Operator o1(true);
//	Operator o2(false);
//	cout << "Logical Not" << endl;
//	bool res = !(o1);
//	cout<<(res ? "true" : "false");
//	cout << endl;
//	cout << "Logical And" << endl;
//	bool res1 = (o1 && o2);
//	cout<<(res1 ? "true": "false");
//	cout << endl;
//	cout << "Logical OR" << endl;
//	bool res2 = (o1 || o2) ;
//	cout << (res2 ? "true" : "false");
//	cout << endl;
//
//
//	overLoad a1(5, "hamza");
//	overLoad a2(6,"hamzaa");
//	a1 = a2;//copy assignment ctor
//	cout << "Parametrized Ctor after assignments ctor:" << endl;
//	a1.print();
//	cout << endl;
//	a2.print();
//	cout << endl;
//	cout << "Is object one is less then object 2? ";
//	int result = a1 < a2;
//	cout << result;
//	cout << endl;
//	cout << "Is object one is equal to object 2? ";
//	int result1 =( a1 == a2);
//	cout << result1;
//	cout << endl;
//	cout << "Is object one is equal or less then object 2? ";
//	int result2 = (a1 <= a2);
//	cout << result2;
//	cout << endl;
//	cout << "Is object one is greater then object 2? ";
//	int result3 = (a1 > a2);
//	cout << result3;
//	cout << endl;
//	cout << "Is object one is greater or equal to object 2? ";
//	int result4 = (a1 >= a2);
//	cout << result4;
//	overLoad a3(3, "ali");
//	a3 << (1);
//	cout << endl;
//	cout << "Left Shift: ";
//	a3.print();
//	overLoad a4(4, "hamm");
//	a4 >> (2);
//	cout << endl;
//	cout << "Right shift : ";
//	a4.print();
//}