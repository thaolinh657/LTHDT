#include<iostream>
#include<iomanip>
using namespace std;
class nsx{
	private:
		char mansx[10];
		char tennsx[30];
		char dcnsx[30];
	public:
		friend class hang;
};
class hang{
		char mahang[10];
		char tenhang[30];
		float dg;
		float trl;
		nsx x;
	public:
		void nhap();
		void xuat();
};
void hang::nhap(){
	cout << "\n Nhap mahang: ";				fflush(stdin);			gets(mahang);
	cout << "\n Nhap tenhang: ";			fflush(stdin);			gets(tenhang);
	cout << "\n Nhap dg: ";											cin>>dg;
	cout << "\n Nhap trl: ";										cin>>trl;
	cout << "\n Nhap mansx: ";				fflush(stdin);			gets(x.mansx);
	cout << "\n Nhap tennsx: ";				fflush(stdin);			gets(x.tennsx);
	cout << "\n Nhap dcnsx: ";				fflush(stdin);			gets(x.dcnsx);
}
void hang::xuat(){
	cout << "\nThong tin mat hang: " <<endl;
	cout << "mahang: "<< mahang << endl;
	cout << "tenhang: "<< tenhang << endl;
	cout << "dongia: "<< dg << endl;
	cout << "tr.luong: "<< trl << endl;
	cout << "Thong tin nha san xuat: "<<endl;
	cout << "mansx: "<< x.mansx <<endl;
	cout << "tennsx: "<< x.tennsx <<endl;
	cout << "dcnsx: "<< x.dcnsx <<endl;
}
int main(){
	hang x;
	x.nhap();
	x.xuat();
}
/*
01
maytinh
12000
10
001
linh
hanoi
*/