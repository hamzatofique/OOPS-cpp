//#include<iostream>
//using namespace std;
//class Account {
//private:
//	static int ID;
//	static int accountCount;
//	static int loginCount;
//public:
//	Account(){
//		++ID;
//		++accountCount;
//		cout << "The User is created :" << ID << endl;
//		
//	}
//	static void login() {
//		++loginCount;
//	}
//	static void showStat() {
//		cout << "The Login count : " << loginCount << endl;
//		cout << "The total account count : " << accountCount << endl;
//		
//
//	}
//	~Account() {
//		cout << "The user" << ID << " " << "is destroyed" << endl;
//	}
//
//};
//int Account::ID = 0;
//int Account::accountCount = 0;
//int Account::loginCount = 0;
//
//int main() {
//	Account a1;
//	{
//		Account a2;
//		a1.login();
//		a2.login();
//		a2.showStat();
//
//	}
//
//
//}