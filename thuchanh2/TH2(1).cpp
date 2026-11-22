#include<iostream>
#include<iomanip>
#include<string.h>
using namespace std;
class date{
	private:
		int d;
		int m;
		int y;
	public:
		void nhap();
		void xuat();
};
class nhansu{
	private:
		char manhansu[10];
		char hoten[20];
		date ns;
	public:
		void nhap();
		void xuat();
};
void date::nhap(){
	cout <<"\n nhap ngay: ";	cin >> d;
	cout <<"\n nhap thang: ";	cin >> m;
	cout <<"\n nhap nam: ";	cin >> y;
}
void date::xuat(){
	cout << d<<"/"<<m<<"/"<<y;
}
void nhansu::nhap(){
	cout << "\n nhap manhansu: "; 		fflush(stdin);		gets(manhansu);
	cout <<	"\n nhap hoten: "; 		fflush(stdin);		gets(hoten);
	ns.nhap();
}
void nhansu::xuat(){
	cout << "		thong tin nhan su " << endl;
	cout << "manhansu: " << manhansu << endl;
	cout << "hoten: " << hoten <<endl;
	cout << "ngaysinh: " ; ns.xuat();
	 
}
int main(){
	nhansu a;
	a.nhap();
	a.xuat();
}