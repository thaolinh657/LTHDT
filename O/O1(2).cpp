#include<iostream>
#include<iomanip>
#include<string.h>
using namespace std;
class phieu;
class mon{
	private:
		char tenmon[30];
		int sotrinh;
		float diem;
	public:
		void nhap();
		void xuat();
	friend class phieu;
	friend void dem(phieu &y);
};
class sv{
	private:
		char masv[30];
		char tensv[30];
		char lop[30];
		int khoa;
	public:
		void nhap();
		void xuat();
};
class phieu{
	private:
		mon y[100];
		int n;
		sv x;
	public:
		void nhap();
		void xuat();
	friend void dem(phieu &y);
};
void mon::nhap()
{
	cout << "\n Nhap tenmon:"; 			fflush(stdin);				gets(tenmon);
	cout << "\n Nhap sotrinh:"; 									cin>>sotrinh;
	cout << "\n Nhap diem:"; 										cin >> diem;
}
void mon::xuat(){
	cout <<setw(15) <<  tenmon;
	cout <<setw(15) <<  sotrinh;
	cout <<setw(15) <<  diem<<endl;
	
}
void sv::nhap(){
	cout << "\n Nhap masv: " ; 			fflush(stdin); 				gets(masv);
	cout << "\n Nhap tensv: " ; 		fflush(stdin); 				gets(tensv);
	cout << "\n Nhap lop: " ; 			fflush(stdin); 				gets(lop);
	cout << "\n Nhap khoa: ";										cin >> khoa;
}
void sv::xuat(){
	cout << setw(15)<< "Ma sinh vien: " << masv ;
	cout << setw(25)<<"ten sinh vien: " << tensv << endl;
	cout << setw(15)<< "lop: " << lop ;
	cout << setw(15)<< "khoa: " << khoa << endl;
	cout << "Bang diem: " << endl;
}
void phieu::nhap(){
	x.nhap();
	cout <<"Nhap so luong mon: " ;
	cin >> n;
	for(int i = 0 ; i < n ; i++){
		y[i].nhap();
	}
}
void phieu::xuat(){
	cout <<" 			PHIEU BAO DIEM" << endl;
	x.xuat();
	cout << setw(15)<<"tenmon" ;
	cout << setw(15)<<"sotrinh" ;
	cout << setw(15)<<"diem" << endl ;
	for(int i = 0 ;i  < n ; i ++) {
		y[i].xuat();
	}
	//diem tri=ung binh
	float tong=0;
	float sum = 0 ;
	for(int i = 0;i<n;i++){
		tong+= y[i].sotrinh*y[i].diem;
		sum += y[i].sotrinh;
	}
	cout <<setw(35) << "Diem trung binh " << setw(15) << tong / sum <<endl;
}
//cho biet ten cac mon hoc co so trinh lon hon 3 trong phieu nhap 
void dem(phieu &a){
		for(int i = 0 ; i < a.n;i++ ){
			if(a.y[i].sotrinh > 3) {
				cout << a.y[i].tenmon << endl;
			}
		}
	}
// chen them 1 mon hoc bat ki vao danh sach cac mon hoc trong phieu va in lai ra man hinh 
int main(){
	phieu z;
	z.nhap();
	z.xuat();
	cout << "ten mon hoc co so trinh lon hon 3: " << endl;
	dem(z) ;
}