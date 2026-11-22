#include<iostream>
#include<iomanip>
#include<string.h>
using namespace std;
class xebus;
class xe{
	protected:
		char bienso[10];
		char hangsx[10];
		int namsx;
	public:
		void nhap();
		void xuat();
};
class taixe{
	private:
		char hoten[20];
		int ngaysinh;
		int knghiem;
	public:
		void nhap();
		void xuat();
		friend class xebus;
};
class xebus:public xe{
	private:
		int soghe;
		char tuyenxe[20];
		float giave;
		taixe a;
	public:
		void nhap();
		void xuat();
		//friend class xebus;
};
class benxe{
	private:
		char tenbx[20];
		char diachi[20];
		xebus y[100];
		int n;
	public:
		void nhap();
		void xuat();
		//void thayten();
};
void xe::nhap(){
	cout << "\n Nhap bienso: "; 		fflush(stdin); 		gets(bienso);
	cout << "\n Nhap hangsx: "; 		fflush(stdin); 		gets(hangsx);
	cout << "\n Nhap namsx: ";							cin >> namsx;
}
void xe::xuat(){
	cout << setw(10) <<bienso
	 << setw(10) << hangsx 
	 << setw(10) << namsx ;
}
void taixe::nhap(){
	cout << "\n Nhap hoten:"; 		fflush(stdin); 		gets(hoten);
	cout << "\n Nhap ngaysinh: ";							cin >> knghiem;
	cout << "\n Nhap knghiem: ";							cin >> knghiem;
}
void taixe::xuat(){
	cout <<hoten << setw(10)
	<< ngaysinh << setw(15) 
	<< knghiem <<endl;
}
void xebus::nhap(){
	xe::nhap();
	cout << "\n Nhap soghe: ";								cin >> soghe;
	cout << "\n Nhap tuyenxe: "; 		fflush(stdin); 		gets(tuyenxe);
	cout << "\n Nhap giave: ";								cin >> giave;	
	a.nhap();
}
void xebus::xuat(){
	xe::xuat();
	cout <<setw(10) <<soghe 
		<<setw(20)<<tuyenxe
		<<setw(10) << giave 
		<< setw(15) ;
	a.xuat();
}
void benxe::nhap(){
	cout << "\n Nhap tenbx:"; 		fflush(stdin); 		gets(tenbx);
	cout << "\n Nhap diachi:"; 		fflush(stdin); 		gets(diachi);
	cout << "so luong xe bus: "; 		cin >> n;
	for(int i =0 ; i < n ; i++){
		y[i].nhap();
	}
}
void benxe::xuat(){
	cout << setw(20)<<"			THONG TIN BEN XE" << endl;
	cout << "tenBX: " <<tenbx << endl;
	cout << "diachi: " << diachi <<endl;
	cout << setw(10) << "bienso" << setw(10) << "hangsx" << setw(10) << "namsx"<<setw(10) << "soghe"  
	<< setw(15)<< "giave"<<setw(15) << "tuyenxe" << setw(15) ;
	cout <<"taixe" << setw(15) << "ngaysinh" <<setw(10) << "KN" << endl;
	for(int i = 0 ; i< n ; i++){
		y[i].xuat();
	}
}
 main(){
	benxe a;
	a.nhap();
	a.xuat();
}