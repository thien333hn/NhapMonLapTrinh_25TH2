
#include <iostream>
using namespace std;

int main()
{
	// */cout:"Nhap so 0 hoac 1 ";
	//	int n;
	//	cin >> n;
	//	if (n % 2 == 0) {
	//		cout << " so " << n << " la so chan " << endl;
	//	}
	//	else {
	//		cout << " so " << n << " la so le " << endl;
	//	}*/
	cout << " Nhap nam : ";
	int year; 
	cin >> year; 
	if ((year % 4 == 0 && year % 100 != 0) || (year % 100 == 0)) {
		cout << year << " La nam nhuan : " << endl; 
	}
	else {
		cout << year << " khong phai la nam nhuan : " << endl;
	}


}