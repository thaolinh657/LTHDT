#include<iostream>
#include<iomanip>
#include<string.h>
using namespace std;
class phieu;
class ncc{
	private:
		char mancc[20];
		char tenncc[20];
		char dc[20];
	public:
		void nhap();
		void xuat();
};
class hang{
	private:
		char mahang[20];
		char tenhang[20];
		int sl;
		float dg;
	public:
		void nhap();
		void xuat();
	friend class phieu;
	friend void timKiemHang(phieu a, char ten[]);
	friend void chenHang(phieu &a);
};
class phieu{
	private:
		char maphieu[20];
		char nl[20];
		hang y[100];
		int n;
		ncc x;
	public:
		void nhap();
		void xuat();
		friend void timKiemHang(phieu a, char ten[]);
		friend void chenHang(phieu &a);
};
void ncc::nhap(){
	cout << "Nhap mancc: " ;			fflush(stdin);		gets(mancc);
	cout << "Nhap tenncc: " ;			fflush(stdin);		gets(tenncc);
	cout << "Nhap dc: " ;				fflush(stdin);		gets(dc);
}
void ncc::xuat(){
	cout <<setw(20) << "mancc: " << mancc ;
	cout <<setw(20) << "Ten NCC: " << tenncc << endl;
	cout <<setw(20)<< "DC: " << dc << endl;
}
void hang::nhap(){
	cout << "Nhap mahang: " ;			fflush(stdin);		gets(mahang);
	cout << "Nhap tenhang: " ;			fflush(stdin);		gets(tenhang);
	cout << "Nhap dg: " ;									cin >> dg;
	cout << "Nhap sl: " ;									cin >> sl;
}
void hang::xuat(){
	cout << mahang ;
	cout << setw(15)<< tenhang ;
	cout << setw(15)<< dg ;
	cout << setw(15)<< sl ;
	cout << setw(15)<< dg*sl <<endl;
}
void phieu::nhap(){
	cout << "Nhap phieu: " ;			fflush(stdin);		gets(maphieu);
	cout << "Nhap ngaylap: " ;			fflush(stdin);		gets(nl);
	x.nhap();
	cout << "nhap so luong hang: " ;
	cin >> n;
	for(int i = 0 ; i < n ; i ++){
		y[i].nhap();
	}
}
void phieu::xuat(){
	cout << "				Phieu nhap hang" << endl;
	cout << setw(15)<< "Maphieu: " << maphieu << setw(20);
	cout << setw(15)<< "ngaylap: " << nl << endl;
	x.xuat();
	cout << "mahang " ;
	cout << setw(15)<< "tenhang " ;
	cout << setw(15)<<  "don gia" ;
	cout << setw(15)<< "so luong " ;
	cout << setw(15)<< "thanh tien" <<endl;
	for(int i = 0 ; i < n ; i++){
		y[i].xuat();
	}
	float tong = 0 ; 
	for(int i = 0 ; i < n ; i++){
		tong+= y[i].dg*y[i].sl;
	}
	cout << setw(40) <<"Cong thanh tien" << setw(25) << tong;
}
void timKiemHang(phieu a, char ma[]) {
    int dem = 0;
    for (int i = 0; i < a.n; i++) {
        if (strcmp(a.y[i].mahang, ma) == 0) { 
            dem++;
        }
    }
    if (dem > 0) {
        cout << "mahang";
        cout << setw(15) << "tenhang";
        cout << setw(15) << "don gia";
        cout << setw(15) << "so luong";
        cout << setw(15) << "thanh tien" << endl;
        for (int i = 0; i < a.n; i++) {
            if (strcmp(a.y[i].mahang, ma) == 0) { 
                a.y[i].xuat();
            }
        }
    } else {
        cout << "\nKhong tim thay san pham '" << ma << "' trong phieu! \n";
        a.xuat();
    }
}
void chenHang(phieu &a) {
    int k;
    cout << "\nNhap vi tri can chen: ";
    cin >> k;
    if (k >= 0 && k <= a.n) {
        hang spMoi;
        cout << "Nhap thong tin san pham can chen\n";
        spMoi.nhap();
        for (int i = a.n; i > k; i--) {
            a.y[i] = a.y[i - 1];
        }
        a.y[k] = spMoi;
        a.n++;

        cout << "\n 		PHIEU SAU KHI CHEN THEM SAN PHAM \n";
        a.xuat();
    } else {
        cout << "Vi tri chen khong hop le!";
    }
}
int main(){
	phieu x;
	x.nhap();
	x.xuat();
	char a[20];
    cout << "\n Nhap ma san pham can tim: ";		fflush(stdin);		gets(a);
    timKiemHang(x, a);
    chenHang(x);
	}
	/* 
PH001
1/1/2007
NCC1
LG
KCN NhuQuynh 1 
3
m3
tivi
30
2
m2
quat
1.2
3
m3
mobi
5
10
		*/