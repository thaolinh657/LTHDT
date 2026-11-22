#include<iostream>
#include<iomanip>
#include<math.h>
using namespace std;
class pt{
	private:
		int a;
		int b;
		int c;
	public:
		void nhap();
		void xuat();
		void giai();
		pt();
		pt(int x,int y,int z);
};
pt::pt(){
	a=0;
	b=0;
	c=0;
}
pt::pt(int x,int y,int z){
	a=x;
	b=y;
 	c=z;
}
void pt::nhap(){
	cout << "\nNhap a: "; 			cin >> a;
	cout << "\nNhap b: "; 			cin >> b;
	cout << "\nNhap c: "; 			cin >> c;
}
void pt::xuat(){
	cout << a<<"x^2 + "<<b<<"x + "<<c <<" = 0"<<endl;
}
void pt::giai(){
	if(a == 0 ){
		if(b==0){
			if(c==0){
				cout << "PT VO NGHIEM"<<endl;
			}else{
				cout << "PT VO NGHIEM"<<endl; 
			}
		}else{
			cout << "PT co nghiem x = " << -c/b <<endl;
		}
	}else{
		int del= pow(b,2) -4*a*c;
		if(del < 0 ){
			cout << "PT VO NGHIEM "<<endl;
		}else if(del==0){
			cout << "PT co nghiem kep x1 = x2 = " << -b/(2*a) <<endl;
		}else{
			int x=(-b-sqrt(del))/2*a;
			int y=(-b+sqrt(del))/2*a;
			cout << "PT co nghiem phan biet x1 =" << x<<" x2 =" << y <<endl;
		}
	}
} 
int main(){
	pt P(1,2,1);
	P.xuat();
	P.giai();
	pt Q;
	cout <<"\n Nhap vao cac gia tri cua phuong trinh Q: "<<endl;
	Q.nhap();
	Q.xuat();
	Q.giai();
}