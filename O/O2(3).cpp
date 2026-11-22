#include<iostream>
#include<iomanip>
#include<string.h>
using namespace std;
class truongdh;
class khoa{
	private:
		char makh[20];
		char tenkh[20];
		char truongkh[20];
		friend class truongdh;
		friend void xoa(truongdh &a);
};
class ban{
	private:
		char mab[20];
		char tenb[20];
		char ngaytl[20];
		friend class truongdh;
};
class truongdh{
	protected:
		khoa x[100];
		int n;
		ban y[100];
		int m;
	public:
		void nhap();
		void xuat();
		friend void xoa(truongdh &a);
};
class truong:public truongdh{
	private:
		char mat[20];
		char tent[20];
		char diachi[20];
	public:
		void nhap();
		void xuat();
};
void truongdh::nhap(){
	cout << "Nhap so khoa trong truong: "; 							cin >> n ;
	for(int i = 0 ; i < n ; i++){
		cout << "Nhap makh: ";					fflush(stdin);		gets(x[i].makh);
		cout << "Nhap tenkh: ";					fflush(stdin);		gets(x[i].tenkh);
		cout << "Nhap truongkh: ";				fflush(stdin);		gets(x[i].truongkh);
	}
	cout << "Nhap so ban trong truong: "; 							cin >> m ;
	for(int i = 0 ; i < m ; i++){
		cout << "Nhap mab: ";					fflush(stdin);		gets(y[i].mab);
		cout << "Nhap tenb: ";					fflush(stdin);		gets(y[i].tenb);
		cout << "Nhap ngaytl: ";				fflush(stdin);		gets(y[i].ngaytl);
	}
}
void truongdh::xuat(){
	cout << "\n------------ cac khoa trong truong----------------" << endl;
	cout << "makh" << setw(20) << "tenkh" << setw(15) << "truongkh" << endl;
	for(int i = 0 ; i < n;i++){
		cout << x[i].makh << setw(20) << x[i].tenkh << setw(15) << x[i].truongkh << endl;
	}
	cout << "\n---------------- cac ban trong truong---------------" << endl;
		cout << "mab" << setw(20) << "tenb" << setw(15) << "ngaytl" << endl;
	for(int i = 0 ; i < m;i++){
		cout << y[i].mab << setw(20) << y[i].tenb << setw(15) << y[i].ngaytl << endl;
	}

}
void truong ::nhap(){
	truongdh::nhap();
	cout << "Nhap mat: ";					fflush(stdin);		gets(mat);
	cout << "Nhap tent: ";					fflush(stdin);		gets(tent);
	cout << "Nhap diachi: ";				fflush(stdin);		gets(diachi);
}
void truong::xuat(){
	
	cout << "mat: "<<mat << endl;
	cout << "tent: "<<tent << endl;
	cout << "diachi: "<<diachi << endl;
	truongdh::xuat();
}
void xoa(truongdh &a){
	for(int i = 0; i < a.n; i++){
        if(strcmp(a.x[i].makh, "KH01") == 0){
            for(int j = i; j < a.n - 1; j++){
                a.x[j] = a.x[j + 1];
            }
            a.n--;
            i--; 
        }
    }
}
int main(){
	truong a;
	a.nhap();
	cout << "\n==============THONG TIN TRUONG DAI HOC ============" << endl;
	a.xuat();
	cout <<"====================================================="<<endl;
	cout << "\n==============THONG TIN TRUONG DAI HOC SAU KHI SUA CHUA==========" << endl;
	xoa(a);
	a.xuat();
	cout <<"====================================================="<<endl;
}
/*
3
KH01
CNTT&TT
VINH
KH01
MMT
LEANH
KH03
KINHTE
THAOLINH
2
B01
BITHU
01/01/2007
B02
CHUTICH
03/03/2004
DCN
DAI HOC CONG NGHIEP
BAC TU LIEM HA NOI
*/