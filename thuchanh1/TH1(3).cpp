#include<iostream>
#include<iomanip>
using namespace std;

class hang{
	private:
		char mahang[20];
		char tenhang[20];
		int dg;
		int sl;
	public:
		void nhap();
		void xuat();
};
void hang::nhap(){
	cout << "nhap Mahang: " ;		fflush(stdin);		gets(mahang);
	cout << "nhap tenhang: " ;		fflush(stdin);		gets(tenhang);
	cout << "nhap dongia: ";							cin >> dg;
	cout << "nhap soluong: ";							cin >> sl;
}
void hang::xuat(){
	cout << "\n Mahang: " << mahang << setw(15);
	cout << "Tenhang: " << tenhang << setw(15);
	cout << "Dongia: " << dg << setw(15);
	cout << "soluong: " << sl << setw(15);
	cout << "Thanh tien: " << sl*dg << setw(15);
}
int main(){
	int n;
	hang x[100];
	cout << "Nhap so luong hang: " ; cin >> n;
	for(int i = 0 ; i < n ; i++){
		x[i].nhap();
	}
	for(int i = 0 ; i < n ; i++){
		x[i].xuat();
	}
}