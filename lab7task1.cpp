//#include<iostream>
//using namespace std;
//class Temperature {
//	int temp;
//public:
//	Temperature():temp(0) {}
//	Temperature(int t) :temp(t) {}
//	 void set(int val) {
//		this->temp = val;
//	}
//	 int get()const {
//		 return temp;
//	 }
//	Temperature& operator++() {
//		++temp;
//		return *this;
//	}
//	Temperature& operator=(const Temperature& other) {
//		if (this==&other) return *this;
//		this->temp = other.temp;
//		return *this;
//	}
//	Temperature operator++(int) {
//		Temperature old = temp;
//		++temp;
//		return old;
//	}
//	~Temperature() {
//		cout << "Object Destroyed" << endl;
//	}
//	void print()const {
//		cout << "Temperature is : " << temp<<endl;
//	}
//	friend istream& operator>>(istream& in, Temperature& t);
//	friend ostream& operator<<(ostream& out, Temperature& t);
//
//};
//istream& operator>>(istream& in, Temperature& t) {
//	in >> t.temp;
//	t.set(t.temp);
//	return in;
//}
//ostream& operator<<(ostream& out,const Temperature& t) {
//	out<<t.get();
//	return out;
//
//}
//int main() {
//	Temperature t1(10);
//	cout << "Original Value is :";
//	t1.print();
//	t1++;
//	t1.print();
//	(t1++).print();
//	Temperature t2(5);
//	t1 = t2;
//	t1.print();
//	return 0;
//	Temperature t3;
//	cout << "Inputing the value: ";
//	cin >> t3;
//	cout << "output is :";
//	cout << t3;
//	
//
//}