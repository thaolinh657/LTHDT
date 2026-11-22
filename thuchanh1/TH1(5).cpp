#include<iostream>
#include<iomanip>
#include<string.h>
using namespace std;

class mang{
	private:
		char tenmang[10];
		int soluong;
		int a[100];
	public:
		void nhap();
		void xuat();
		void sapxep();	
};
void mang::nhap(){
	cout <<"\n Nhap ten mang: " ;		fflush(stdin);		gets(tenmang);
	cout << "\n Nhap so luong mang: ";						cin >> soluong;
	cout << "\n Nhap mang: ";
	for(int i = 0 ; i < soluong;i++){
		cin >> a[i];
	}
}
void mang::xuat(){
	for(int i = 0 ; i < soluong ; i++){
		cout << a[i] << " ";
	}
	cout << endl;
}
void mang::sapxep(){
	int tmp;
	for(int i =0 ; i < soluong ; i ++ ){
		for(int j = i+1 ; j < soluong ; j ++){
			if(a[i]>a[j]){
				tmp = a[i];
				a[i]=a[j];
				a[j]=tmp;
			}
		}
	}
}
int main(){
	mang a;
	a.nhap();
	cout << "mang da nhap: ";
	a.xuat();
	a.sapxep();
	cout << "Mang sau khi sap xep: ";
	a.xuat();
}