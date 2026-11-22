#include<iostream>
#include<iomanip>
#include<string.h>
using namespace std;

class mang{
	private:
		char ten[10];
		int soluong;
		int a[100];
	public:
		void nhap();
		void xuat();
		int max();	
		int min();
};
void mang::nhap(){
	cout <<"\n Nhap ten mang: " ;		fflush(stdin);		gets(ten);
	cout << "\n Nhap so luong mang: ";						cin >> soluong;
	cout << "\n Nhap mang: ";
	for(int i = 0 ; i < soluong;i++){
		cin >> a[i];
	}
}
void mang::xuat(){
	for(int  i = 0 ; i < soluong ; i++){
		cout << a[i] << " ";
	}
	cout << endl;
}
int mang::max(){
	int M = a[0];
	for(int  i = 0 ; i < soluong ; i++){
		if(a[i] > M) M= a[i];
	}
	return M;
}
int mang::min(){
	int m = a[0];
	for(int i = 0 ; i < soluong ; i++){
		if(a[i] < m) m=a[i];
	}
	return m ;
}
int main(){
	mang a;
	a.nhap();
	cout << "\n Mang da nhap : " ;
	a.xuat();
	cout << "Phan tu lon nhat trong mang: " <<a.max();
	cout << "\n Phan tu nho nhat trong mang: " <<a.min();
}