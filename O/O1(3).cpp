#include<iostream>
#include<iomanip>
#include<string.h>
using namespace std;

class phieu;
class nhanvien{
	private:
		char tennv[20];
		char chucvu[20];
	public:
		void nhap();
		void xuat();
};
class phong{
	private:
		char maphong[20];
		char tenphong[20];
		char chucdanh[20];
	public:
		void nhap();
		void xuat();	
};
class taisan{
	private:
		char taisan[20];
		int sl;
		char tinhtrang[20];
	public:
		void nhap();
		void xuat();
		friend class phieu;
};
class phieu{
	private:
		phong a;
		char maphieu[20];
		char ngaylap[20];
		nhanvien b;
		int n ;
		taisan c[100];
	public:
		void nhap();
		void xuat();
};
void nhanvien::nhap(){
	cout <<"\n Nhap tennv: ";					fflush(stdin);				gets(tennv);
	cout <<"\n Nhap chucvu: ";					fflush(stdin);				gets(chucvu);
}
void phong::nhap(){
	cout <<"\n Nhap tenphong: ";				fflush(stdin);				gets(tenphong);
	cout <<"\n Nhap maphong: ";					fflush(stdin);				gets(maphong);
	cout <<"\n Nhap chucdanh: ";				fflush(stdin);				gets(chucdanh);
}
void taisan::nhap(){
	cout <<"\n Nhap taisan: ";					fflush(stdin);				gets(taisan);
	cout <<"\n Nhap sl: ";													cin >> sl;
	cout <<"\n Nhap tinhtrang: ";				fflush(stdin);				gets(tinhtrang);

}
void phieu::nhap(){
	cout << "nhap maphieu: "; 					fflush(stdin);				gets(maphieu); 
	cout << "nhap ngaylap: "; 					fflush(stdin);				gets(ngaylap); 
	b.nhap();
	a.nhap();
	cout << "Nhap so luong tai san: ";
	cin >> n;
	for(int i =0;i<n;i++){
		c[i].nhap();
	}	
}
void nhanvien::xuat(){
	cout << setw(20) <<"Nhan vien kiem ke: " <<setw(20)<< tennv ; 
	cout << setw(25) <<"chucvu: " << setw(20)<< chucvu; 
}
void phong::xuat(){		
	cout <<"\n kiem ke tai phong: " <<setw(25)<< tenphong << setw(20);
	cout <<"Maphong: " <<setw(20) <<maphong ;		
	cout <<"\n Truong phong: " <<chucdanh<< endl;			
}
void taisan::xuat(){
	cout << taisan ;
	cout <<setw(20)<< sl<<setw(10);
	cout <<setw(30)<< tinhtrang << endl;
}
void phieu::xuat(){
	cout << "		PHIEU KIEM KE TAI SAN" <<endl;
	cout << "\n Maphieu: " <<setw(20)<< maphieu ;
	cout << setw(40) << "Ngay kiem ke: " <<setw(15)<< ngaylap << endl;
	b.xuat();
	a.xuat();
	cout << "\n Ten tai san " ;
	cout <<  setw(20)<<"Soluong "  ;
	cout << setw(25) <<"tinh trang " << endl;
	for(int i = 0 ; i < n ; i++){
		c[i].xuat();
	}
	int tong=0;
	for(int i = 0 ; i < n ; i++){
		tong+= c[i].sl;
	}
	cout << "Tong so tai san da kiem ke: " << n;
	cout << setw(25) << "Tong so luong " << tong;
}
int main(){
	phieu x;
	x.nhap();
	x.xuat();
}