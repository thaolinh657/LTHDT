#include<iostream>
#include<iomanip>
using namespace std;
class sv{
	private:
		char masv[10];
		char hoten[30];
		float diemtoan;
		float diemli;
		float diemhoa;
	public:
		void nhap();
		void xuat();
		friend void sx(sv a[],int n);
};
void sv::nhap(){
	cout << "\n Nhap masv: ";			fflush(stdin);			gets(masv);
	cout << "\n Nhap hoten: ";			fflush(stdin);			gets(hoten);
	cout << "\n Nhap diemtoan: ";								cin>>diemtoan;
	cout << "\n Nhap diemli: ";									cin>>diemli;
	cout << "\n Nhap diemhoa: ";								cin >>diemhoa;
}
void sx(sv a[100],int n){
	sv tmp;
	for(int i = 0 ; i < n ; i ++){
		a[i].nhap();
	}
	for(int i = 0 ; i < n-1 ; i ++){
		for(int  j = i+1 ; j < n ; j++){
			if(a[i].diemli+a[i].diemtoan+a[i].diemhoa > a[j].diemli+a[j].diemtoan+a[j].diemhoa){
				tmp = a[i];
				a[i]=a[j];
				a[j]=tmp;
			}
		}
	}
}
void sv::xuat(){
	float tong=diemtoan+diemli+diemhoa;
	cout << masv <<setw(10)<<hoten<<setw(10)<<tong<<endl;
}
int main(){
	sv a[100];
	int n;
	cout << "\n Nhap so luong sinh vien: ";
	cin >> n;
	sx(a,n);
	cout << "masv" <<setw(10)<<"hoten"<<setw(10)<<"tong"<<endl;
	for(int i = 0 ; i < n ; i++){
		a[i].xuat();
	}
}
/*
3
1
l
10
10
10
2
k
3
4
5
3
o
4
5
6

*/