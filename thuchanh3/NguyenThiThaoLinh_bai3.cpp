#include<iostream>
#include<iomanip>
using namespace std;
class hang;
class date{
	private:
		int D;
		int M;
		int Y;
	public:
		friend class hang;
		friend void timkiem(hang a[100],int n);
};
class hang{
	private:
		char mahang[10];
		char tenhang[30];
		date x;
	public:
		void nhap();
		void xuat();
		friend void timkiem(hang a[100],int n);
	};
void hang::nhap(){
	cout << "\n Nhap mahang: ";				fflush(stdin);			gets(mahang);
	cout << "\n Nhap tenhang: ";			fflush(stdin);			gets(tenhang);
	cout << "\n Nhap ngay: ";										cin>>x.D;
	cout << "\n Nhap thang: ";										cin>>x.M;
	cout << "\n Nhap nam: ";										cin>>x.Y;
}
void hang::xuat(){
	cout << mahang <<setw(20)<<tenhang<<setw(10) << x.D<< "/"<<x.M<< "/"<< x.Y <<endl;
}
void timkiem(hang a[100],int n){
	int dem=0;
	for(int i = 0 ;i < n ; i++){
		if(a[i].x.Y == 2017) {
		a[i].xuat();
		dem++;	
		}
	}
	if(dem==0){
		cout << "khong co mat hang nao duoc sanxuat nam 2017" << endl;
	}
}
int main(){
	hang a[100];
	int n;
	cout <<"\n Nhap vao so luong mat hang: ";
	cin >> n;
	for(int i = 0 ;i < n ; i++){
		a[i].nhap();
	}	
	
	cout << "\nThong tin mat hang sx nam 2017: " <<endl;
	cout << "mahang" <<setw(15)<<"tenhang"<<setw(15)<<"nsx"<<endl;
	timkiem(a,n);
}
/*
3
1
maytinh
1
2
2007
2
dienthoai
2
2
2020
3
tivi
3
4
2017
*/