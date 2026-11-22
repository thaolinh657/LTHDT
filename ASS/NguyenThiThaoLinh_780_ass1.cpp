#include<iostream>
#include<iomanip>

using namespace std;
class phieu;
class ncc{
	private:
		char mancc[20];
		char tenncc[20];
		char dc[30];
		char sdt[20];
	public:
		void nhap();
		void xuat();
};

class sp{
	private:
		char masp[20];
		char tensp[20];
		int sl;
		int dg;
	public:
		void nhap();
		void xuat();
	friend void sx_dg(phieu &a);
	friend class phieu;
	friend void tk(phieu &a);
};

class phieu{
	private:
		char maphieu[20];
		char nlap[20];
		ncc x;
		sp y[100];
		int n;
	public:
		void nhap();
		void xuat();
	friend void sx_dg(phieu &a);
	friend void tk(phieu &a);
	
};

void ncc::nhap(){
	cout << "\n Nhap mancc: "; 			fflush(stdin);				gets(mancc); 
	cout << "\n Nhap tenncc: "; 		fflush(stdin);				gets(tenncc);
	cout << "\n Nhap dc: "; 			fflush(stdin);				gets(dc);
	cout << "\n Nhap sdt: "; 			fflush(stdin);				gets(sdt);
}
void ncc::xuat(){
	cout << "Mancc: "<< mancc ;
	cout <<setw(15) << "ten ncc: "<< tenncc  << endl;
	cout << "Dia chi: "<< dc << setw(20);
	cout << setw(15) << "	so dien thoai: "<< sdt << endl;
}

void sp::nhap(){
	cout << "\n Nhap masp: "; 			fflush(stdin);				gets(masp); 
	cout << "\n Nhap tensp: "; 			fflush(stdin);				gets(tensp);
	cout << "\n Nhap sl: "; 										cin >> sl;
	cout << "\n Nhap dg: "; 										cin >> dg;
}
void sp::xuat(){
	cout << setw(15)<< masp  ;
	cout << setw(15)<< tensp << setw(15);
	cout << setw(15)<< sl << setw(15);
	cout << setw(15)<< dg << setw(15);
	cout << setw(15)<< sl*dg <<endl;
}

void phieu::nhap(){
	cout << "\n Nhap maphieu: "; 		fflush(stdin);				gets(maphieu); 
	cout << "\n Nhap ngaylap: "; 		fflush(stdin);				gets(nlap);
	x.nhap();
	
	cout << "\n Nhap so luong sp: "; 								cin >> n;
	for(int i = 0 ; i  <n;i++){
		y[i].nhap();
	}
}
void phieu::xuat(){
	cout << "\n Dai hoc Victory" << endl;
	cout << "	Phieu nhap van phong pham"<<endl;
	cout  << "Ma phieu: " << maphieu ;
	cout <<setw(15) << "Ngaylap: " << nlap << endl;
	
	x.xuat();
	
	cout <<setw(15)<< "masp "  ;
	cout << setw(15)<< "tensp"  ;
	cout << setw(15)<< "soluong "  ;
	cout << setw(15)<< "dongia " ;
	cout << setw(15)<< "thanh tien " << endl;
	
	for(int i = 0 ; i < n ; i++){
		y[i].xuat();
	}
	int tong=0;
	for(int i = 0 ; i <n ; i++){
		tong+= y[i].sl * y[i].dg;
	}
	cout << setw(45) <<"Tong " << setw(30) << tong << endl;
	int cnt= 0 ;
	for(int i = 0 ; i < n ; i++){
		if(y[i].sl <80) {
			cnt++;
		}
	}
	cout << "So luong nho hon 80: " << cnt <<endl;
	cout << "Hieu truong "<< setw(25) << "Phong tai chinh" << setw(25) << "Nguoi lap" << endl;

}
//cho biet co bao nhieu san pham có so luong nhap nho hon 80 phieu
void tk(phieu &a){
	int cnt=0;
	for (int i = 0 ; i < a.n;i++){
		if(a.y[i].sl< 80){
			cnt++;
		}
	}
	cout << "Soluong san pham co sl < 80: " << cnt;
}
//sap xep danh sach cac san pham theo chieu tang dan cua don gia va in lai phieu ra man hinh
 void sx_dg(phieu &a){
	sp tg;
	for(int i = 0 ; i < a.n-1 ; i++){
		for(int j = i+1 ; j < a.n ; j++){
			if(a.y[i].dg > a.y[j].dg){
				tg=a.y[i];
				a.y[i]=a.y[j];
				a.y[j]=tg;
			}
		}
	}
}
main(){
	phieu z;
	z.nhap();
	z.xuat();
	cout << "Phieu sau khi sap xep" << endl;
	sx_dg(z);
	z.xuat();
	tk(z);
}