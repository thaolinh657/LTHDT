#include<iostream>
using namespace std;

class Sach{
	private:
		char masach[20];
		char tensach[20];
		char nxb[20];
		int sotrang;
		int gia;
	public:
		void nhap();
		void xuat();
};
void Sach::nhap(){
	cout <<"\n Nhap masach: "; 			fflush(stdin); 		gets(masach);
	cout <<"\n Nhap tensach: "; 		fflush(stdin); 		gets(tensach);
	cout <<"\n Nhap nxb: "; 			fflush(stdin); 		gets(nxb);
	cout <<"\n Nhap sotrang: "; 							cin >> sotrang;
	cout <<"\n Nhap giatien: "; 							cin >> gia;
}
void Sach::xuat(){
	cout << masach<< " " << tensach << " " << nxb << " " << sotrang << " " << gia << " " ;
}

int main(){
	Sach x[100];
	int n;
	cout << " Nhap so luong sach: " ; cin >> n;
	
	for(int i = 0 ; i< n ; i++){
		x[i].nhap();
		cout << endl;
	}
	for(int i = 0 ; i < n ; i++){
		x[i].xuat();
	}
}