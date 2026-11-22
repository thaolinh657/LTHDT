#include<iostream>
#include<iomanip>
#include<string.h>
using namespace std;

class person{
	protected:
		char hoten[30];
		char ngaysinh[20];
		char quequan[30];
	public: 
		void nhap();
		void xuat();
};
class kysu: public person{// thong thuong co dinh public
	private:
		char nganh[20];
		int namtn;
	public:
		void nhap();
		void xuat();
};
void person::nhap(){
	cout << " \n Nhap hoten: "; 			fflush(stdin);			gets(hoten);
	cout << " \n Nhap ngaysinh: "; 			fflush(stdin);			gets(ngaysinh);
	cout << " \n Nhap quequan: "; 			fflush(stdin);			gets(quequan);
}
void kysu::nhap(){
	//reuse - kethua
	person::nhap();
	cout << " \n Nhap nganh: "; 			fflush(stdin);			gets(nganh);
	cout << " \n Nhap namtn: ";										cin >> namtn;
}	
void kysu::xuat(){
	
}
int main(){
	kysu a[100];
	int n;
	cout << "Nhap so luong ky su: " ;
	cin >> n;
	for(int i = 0 ; i < n ; i++){
		a[i].nhap();
	}
}