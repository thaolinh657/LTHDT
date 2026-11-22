#include<iostream>
using namespace std;
class STUDENT {
	private:
		char masv[20];
		char Hoten[20];
		int tuoi;
		int diem;
	public:
		void nhap();
		void xuat();
};
void STUDENT::nhap(){
	cout << "Nhap masv: "; 		fflush(stdin);			gets(masv);
	cout << "Nhap Hoten: ";		fflush(stdin);			gets(Hoten);
	cout << "Nhap tuoi: ";								cin >> tuoi;
	cout << "Nhap diem: ";								cin >> diem;
	
}
void STUDENT::xuat(){
	cout << "\n masv: " << masv << endl;
	cout << "Hoten: " << Hoten << endl;
	cout << "Tuoi: " << tuoi << endl;
	cout << "Diem: " << diem << endl;
}
main(){
	STUDENT a,b;
	a.nhap();
	b.nhap();
	a.xuat();
	b.xuat();
}