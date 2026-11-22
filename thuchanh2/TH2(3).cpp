#include<iostream>
#include<iomanip>
#include<string.h>
using namespace std;

class hang{
	private:
		char mahang[10];
		char tenhang[20];
		double gia;
	public:
		void nhap();
		void xuat();
};
class phieu{
	private:
		char maphieu[10];
		hang x[100];
		int n;
	public:
		void nhap();
		void xuat();
};
void hang::nhap(){
	cout << "\n Nhap mahang: " ; 		fflush(stdin);		gets(mahang);
	cout << "\n Nhap tenhang: " ; 		fflush(stdin);		gets(tenhang);
	cout << "\n nhap gia: ";								cin >> gia;
}
void hang::xuat(){
	cout << mahang<<setw(10)<<tenhang << setw(15)<<gia<<endl;
}
void phieu::nhap(){
	cout << "\n nhap ma phieu: " ; 		fflush(stdin);		gets(maphieu);
	cout << "nhap soluong hang: ";
	cin >> n;
	for(int  i= 0 ; i < n ; i ++){
		x[i].nhap();
	}
}
void phieu::xuat(){
	cout <<"			thong tin phieu" << endl;
	cout << "maphieu: " << maphieu <<endl;
	cout << "mahang" <<setw(10) << "tenhang" << setw(10) << "gia" << endl;
	for(int  i= 0 ; i < n ; i ++){
		x[i].xuat();
	}
}
int main(){
	phieu a;
	a.nhap();
	a.xuat();
}