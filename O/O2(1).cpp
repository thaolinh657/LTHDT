#include<iostream>
#include<iomanip>
#include<string.h>
using namespace std;
class hang;
class date{
	private:
	int ngay,thang ,nam;
	friend class hang;
	friend void tim(hang a[100],int n);
};
class hang{
	private:
		char mahang[20];
		char tenhang[20];
		int dg;
		float tl;
	date x;
	public:
		void nhap();
		void xuat();
	friend void tim(hang a[100],int n);
};

void hang::nhap()
{
	cout <<" \n Nhap mahang: " ; 		fflush(stdin);  		gets(mahang); 
	cout <<" \n Nhap tenhang: " ; 		fflush(stdin);  		gets(tenhang); 
	cout <<" \n Nhap dg: " ; 									cin>>dg;
	cout <<" \n Nhap tl: " ;									cin >> tl;
	
	cout <<" \n Nhap ngay: " ; 	cin >> x.ngay;
	cout <<" \n Nhap thang: " ; 		cin >> x.thang;
	cout <<" \n Nhap nam: " ; 			cin >> x.nam;
	
}
//void hang::xuat(){
//	cout << setw(15) << "mahang";
//	cout << setw(15) << "tenhang";
//	cout << setw(15) << "dongia"; 
//	cout << setw(15) << "soluong"; 
//	cout << setw(15) << "thanh tien" << endl; 
//}

void tim(hang a[100],int n){//tulam 
	int cnt=0;
//	for(int i = 0 ; i  < n ;i++){
//		if(a[i].x.nam == 2017){
//			cnt++;
//		}
//	}	
}
main(){
	hang x[100];
	int n;
	cout << " nhap soluong : " ;
	cin >> n;
	for(int i = 0 ; i < n ; i++){
		x[i].nhap();
	}
	tim(x,n);
}