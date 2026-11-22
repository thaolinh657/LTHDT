#include<iostream>
#include<iomanip>
#include<string.h>
using namespace std;
class nsx{
	private:
		char mansx[10];
		char tennsx[20];
		char dcnsx[20];
	public:
		void nhap();
		void xuat();
};
class hang{
	private:
		char mahang[10];
		char tenhang[20];
		nsx x;
	public:
		void nhap();
		void xuat();
};
void nsx::nhap(){
	cout << "\n Nhap mansx: " ; 		fflush(stdin);		gets(mansx);
	cout << "\n Nhap tennsx: " ; 		fflush(stdin);		gets(tennsx);
	cout << "\n Nhap dcnsx: " ; 		fflush(stdin);		gets(dcnsx);
}
void nsx::xuat(){
	cout << "mansx: " << mansx<<endl;
	cout << "tennsx: " << tennsx<<endl;
	cout << "dcnsx: " << dcnsx<<endl;
}
void hang::nhap(){
	cout << "\n Nhap mahang: " ; 		fflush(stdin);		gets(mahang);
	cout << "\n Nhap tenhang: " ; 		fflush(stdin);		gets(tenhang);
	cout << "\n Nhap thong tin nsx: " ;						x.nhap(); 							
}
void hang::xuat(){
	cout << "\n 		thong tin hang" << endl;
	cout << "mahang: " << mahang<<endl;
	cout << "tenhang: " <<tenhang << endl;
	x.xuat();
}
int main(){
	hang a;
	a.nhap();
	a.xuat();
}