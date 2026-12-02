#include<iostream>
#include<iomanip>
#include<string.h>
using namespace std;
class baixe;
class ptien{
	protected:
		char mapt[20];
		char loai[20];
		float gia;
		char hang[20];
	public:
		void nhap();
		void xuat();
};

class xemay:private ptien{
	private:
		char maxe[20];
		char tenxe[20];
		float dungt;
		char bienso[20];
	public:
		friend class baixe;
		friend void sx(baixe &a);
		void nhap();
		void xuat();
};
class baixe{
	private:
		char mabx[20];
		char tenbx[20];
		float dient;
		xemay x[100];
		int n;
	public:
		friend void sx(baixe &a);
		friend void sua(baixe &a);
		void nhap();
		void xuat();		
};

void ptien::nhap(){
	cout << "\nNhap mapt: "; 			fflush(stdin);			gets(mapt);
	cout << "\nNhap loai: "; 			fflush(stdin);			gets(loai);
	cout << "\nNhap gia: "; 									cin >> gia;
	cout << "\nNhap hang: "; 			fflush(stdin);			gets(hang);
}
void ptien::xuat(){
	cout << mapt << setw(10)<< loai << setw(10) << gia << setw(10)<< hang << setw(10) ;
}
void xemay::nhap(){
	ptien::nhap();
	cout << "\nNhap maxe: "; 			fflush(stdin);			gets(maxe);
	cout << "\nNhap tenxe: "; 			fflush(stdin);			gets(tenxe);
	cout << "\nNhap dungt: "; 									cin >> dungt;
	cout << "\nNhap bienso: "; 			fflush(stdin);			gets(bienso);
}
void xemay::xuat(){
	ptien::xuat();
	cout << maxe << setw(10)<< tenxe << setw(10)<< dungt << setw(20)<< bienso << endl ;
}
void baixe::nhap(){
	cout << "\nNhap mabx: "; 			fflush(stdin);			gets(mabx);
	cout << "\nNhap tenbx: "; 			fflush(stdin);			gets(tenbx);
	cout << "\nNhap dient: "; 									cin >> dient;
	cout << "\nNhap so luong xe may: ";
	cin >> n;
	for(int i= 0 ; i < n ; i ++){
		x[i].nhap();
	}
}
void baixe::xuat(){
	cout << "\nmabx: "; 										cout << mabx;
	cout << "\ntenbx: "; 										cout << tenbx;
	cout << "\ndient: "; 										cout << dient;
	cout <<endl;
	cout << "mapt" << setw(10)<< "loai" << setw(10)<<"gia" << setw(10)<< "hang" << setw(10);
	cout << "maxe" << setw(10)<< "tenxe" << setw(10)<< "dungt" << setw(10)<< "bienso" <<  endl ;
	for(int i= 0 ; i < n ; i ++){
		x[i].xuat();
	}
}
void sua(baixe &a){
	strcpy(a.tenbx,"MAI DICH");
}
void sx(baixe &a){
	xemay b;
	for (int i = 0; i < a.n ; i++){
		for(int j = i+1 ; j < a.n ; j++){
			if(a.x[i].dungt  > a.x[j].dungt){
				b=a.x[i] ;
				a.x[i] = a.x[j];
				a.x[j]	=b;
			}
		}
	}
}
int main(){
	baixe a;
	a.nhap();
	cout << "\n----------------thong tin nha xe---------------" << endl;
	a.xuat();
	cout << "-----------------------------------------------" <<endl;
	
	sua(a);
	cout << "\n----------------thong tin nha xe---------------" << endl;
	a.xuat();
	cout << "-----------------------------------------------" <<endl;
	
	sx(a);
	cout << "\n----------------thong tin nha xe---------------" << endl;
	a.xuat();
	cout << "-----------------------------------------------" <<endl;
}
/*
bx01
maidich
100
2
X01
A
10000000
honda
XM01
HONNDA
150
30C-0020-2020
X01
A
10000000
honda
XM01
HONNDA
80
30C-0020-2020
*/








