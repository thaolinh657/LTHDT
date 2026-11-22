#include<iostream>
#include<iomanip>
#include<string.h>
using namespace std;
class may{
	private:
		char mamay[10];
		char kieumay[10];
		char tinhtrang[10];
	public:
		void nhap();
		void xuat();
};
class quanly{
	private:
		char maql[10];
		char hoten[10];
	public:
		void nhap();
		void xuat();
};
class phongmay{
	private:
		char maphong[10];
		char tenphong[10];
		int dientich;
		quanly x;
		may y[100];
		int n;
	public:
		void nhap();
		void xuat();
};
void may::nhap(){
	cout << "\n nhap mamay: " ;			fflush(stdin);		gets(mamay);
	cout << "\n nhap kieumay: " ;		fflush(stdin);		gets(kieumay);
	cout << "\n nhap tinhtrang: " ;		fflush(stdin);		gets(tinhtrang);
}
void may::xuat(){
	cout << mamay<<setw(10) << kieumay <<setw(20) <<tinhtrang <<endl;
}
void quanly::nhap(){
	cout << "\n nhap maql: " ;			fflush(stdin);		gets(maql);
	cout << "\n nhap hoten: " ;			fflush(stdin);		gets(hoten);
}
void quanly::xuat(){
	cout << "ma quan ly: " << maql << endl;
	cout << "ho ten: " << hoten << endl;
}
void phongmay::nhap(){
	cout << "\n nhap maphong: " ;			fflush(stdin);		gets(maphong);
	cout << "\n nhap tenphong: " ;			fflush(stdin);		gets(tenphong);
	cout << "\n nhap dientich: " ;								cin >> dientich;
	x.nhap();
	cout << "nhap so luong may: " ;		cin >> n;
	for(int i = 0 ; i < n ; i ++){
		y[i].nhap();
	}					
}
void phongmay::xuat(){
	cout << "		thong tin phong may" <<endl;
	cout <<"maphong: " <<maphong<<endl;
	cout << "tenphong: " << tenphong << endl;
	cout << "dientich: " << dientich<<endl;
	x.xuat();
	cout << "mamay" <<setw(10) <<"kieumay" << setw(20) << "tinhtrang" << endl;
	for(int i = 0 ; i < n ; i ++){
		y[i].xuat();
	}
}
int main(){
	phongmay a;
	a.nhap();
	a.xuat();
}