//#include<iostream>
//using namespace std;
//int dup(int arr[], int size) {
//	if (size == 0) return;
//	int i = 0;
//	//the first element is always stored as it is
//	for (int j = 1;j < size;j++) {
//		if (arr[j] != arr[i]) {
//			i++;
//			arr[i] = arr[j];
//
//		}
//	}
//	return i + 1;
//}
//int main() {
//	//removing duplicate in sorted place as original
//	//slow-fast pointer approach
//	int arr[] = {1,1,2,3,4,4};
//	int n = 6;
//	cout << "Original Array:";
//	for (int i = 0;i < n;i++) {
//		cout << arr[i] << " ";
//	}
//	cout << endl;
//	int k=dup(arr, 6);
//	cout << "Duplicate Removed:";
//	for (int i = 0;i < k;i++) {
//		cout << arr[i] << " ";
//	}
//}