#include<iostream>
#include<math.h>
using namespace std;
class Complex {
	int real;
	int img;
public:
	Complex():real(0),img(0) {}
	Complex(int r,int i):real(r),img(i){}
	Complex(Complex &obj):real(obj.real),img(obj.img){}
	Complex operator+(const Complex&c) {
		Complex res;
		res.real = real + c.real;
		 res.img = img + c.img;
		
		return res;
	}
	Complex operator-(const Complex& c) {
		Complex res;
	   res.real = real - c.real;
		res.img = img - c.img;
		return res;

	}
	Complex operator*(const Complex& c) {
		Complex res;
	    res.real = real * c.real - img * c.img;
		res.img = img * c.real + real * c.img;
		return res;
	}
	double mod() const {
		int res = (real * real) + (img * img);
		return sqrt(res);
	}
	void print() const {
		cout << "The Complex Number is : " << "(" << real << "," << img << ")" << endl;

	}

};
int main() {
	Complex c1(3, 2);
	cout << "parameter" << endl;
	Complex c2(5,4);
	c1.print();
	c2.print();
	Complex c9(c2);
	c9.print();
	cout << "Addition " << endl;
	Complex c3 = c1 + c2;
	c3.print();
	cout << "Subtraction "<<endl;
	Complex c4 = c1 - c2;
	c4.print();
	cout << "Multiplication "<<endl;
	Complex c5 = c1 * c2;
	c5.print();
	cout << "The mod " << endl;
	Complex c6(3, 5);
	c6.print();
	cout<<c6.mod();
	return 0;






}