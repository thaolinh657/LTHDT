#include<iostream>
#include<iomanip>
#include<fstream>
using namespace std;
class lop;
class nguoi{
	protected:
		char hoten[50];
		char ns[10];
		char que[50];
	public:
		void nhap();
		void xuat();
};
class sv:public nguoi{
	private:
		char msv[10];
		char nganh[20];
		int khoa;
	public:
		void nhap();
		void xuat();
		friend class lop;
		friend int dem(lop &a);
};
class lop{
	private:
		char malh[20];
		char tenlh[20];
		char ngaymo[20];
		sv x[100];
		int n;
		char gv[20];
	public:
		void nhap();
		void xuat();
		friend int dem(lop &a);
};
void nguoi::nhap(){
	cout << "Nhap hoten: "; 		fflush(stdin);		gets(hoten);
	cout << "Nhap ns: "; 			fflush(stdin);		gets(ns);
	cout << "Nhap que: "; 			fflush(stdin);		gets(que);
}
void nguoi::xuat(){
	cout << hoten << setw(10) << ns << setw(12)<< que <<setw(10);
}
void sv::nhap(){
	nguoi::nhap();
	cout << "Nhap msv: "; 			fflush(stdin);		gets(msv);
	cout << "Nhap nganh: "; 		fflush(stdin);		gets(nganh);
	cout << "Nhap khoa: "; 								cin >> khoa;
}
void sv::xuat(){
	nguoi::xuat();
	cout <<right<<setw(15) << msv << setw(10) << nganh << setw(10)<< khoa <<endl;
}
void lop::nhap(){
	cout << "Nhap malh: "; 			fflush(stdin);		gets(malh);
	cout << "Nhap tenlh: "; 		fflush(stdin);		gets(tenlh);
	cout << "Nhap ngaymo: "; 		fflush(stdin);		gets(ngaymo);
	cout << "Nhap gv: "; 			fflush(stdin);		gets(gv);
	cout << "Nhap so sv: "; 							cin >> n;
	for(int i = 0 ;i < n ; i++){
		x[i].nhap();
	}
}
void lop::xuat(){
	cout << "MA LOP HOC: ";					cout << malh<<endl;
	cout << "ten LOP HOC: ";				cout << tenlh<<endl;
	cout << "ngay mo LOP HOC: ";			cout << ngaymo<<endl;
	cout << "giao vien: ";					cout << gv<<endl;
	cout << "hoten" << setw(10) << "ns" << setw(10) <<"que"<<setw(12) 
	<< "msv" << setw(16) << "nganh" << setw(10)<< "khoa" <<endl;
	for(int i = 0 ; i < n ; i++){
		x[i].xuat();
	}
}
int dem(lop &a){
	int cnt=0;
	for(int i = 0 ; i <a.n;i++){
		if(a.x[i].khoa == 11){
			cnt++;
		}
	}
	return cnt;
}

int main(){
	lop a;
	a.nhap();
	cout <<"=============THONG TIN LOP HOC============" <<endl;
	a.xuat();
	cout <<"==========================================" << endl;
	cout <<"So hoc sin la sv khoa 11: " << endl;
	cout<<dem(a);
	
}
/*
2026IT6033.1
KTMT&LTHN
11/9/2026
QUAN CACA
3
HALINH
1/1/1
HUNG YEN
202600000
HTTT
10
THAOLIN
2/2/2
HAIDUOGN
202020000
Attt
11
thuhann
3/3/3
Phu Tho
22022002
httt
12
*/