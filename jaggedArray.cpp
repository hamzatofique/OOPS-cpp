//#include<iostream>
//using namespace std;
//int main() {
//	int n;
//	cout << "Enter the Number of rows :";
//	cin >> n;
//	int** data = new int*[n];
//	int* size = new int[n];
//	for (int i = 0;i <n;i++) {
//		cout << "Enter the number of cols for " << i + 1<<": ";
//		cin >> size[i];
//		data[i] = new int[size[i]];
//		for (int j = 0;j <size[i];j++) {
//			cin >> data[i][j];
//		}
//
//	}
//	for (int i = 0;i < n;i++) {
//		for (int j = 0;j < size[i];j++) {
//			cout << data[i][j]<< " ";
//		}
//		cout << endl;
//	}
//	for (int i = 0;i < n;i++) {
//		delete[] data[i];
//	}
//	delete[] data;
//	delete[] size;
//	return 0;
//
//
//}