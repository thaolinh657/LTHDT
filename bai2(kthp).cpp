#include<iostream>
using namespace std;

class binh{
	private:
		float cd;
		float cr;
		float cc;
	public:
		binh();
		binh(float a, float b, float c);
		friend istream& operator >> (istream& in, binh &a);
		friend ostream& operator << (ostream& out, binh a);
		friend bool operator ==(binh a, binh b);
		friend bool operator ! (binh a );
};
binh::binh(){
	
	cr= 1 ;
	 cd = 1 ;
	 cc = 1 ;
}
binh::binh(float a, float b, float c){
	cr= a ;
	cd = b ;
	cc = c ;
}
istream& operator >> (istream& in, binh &a){
	cout << "Nhap chieu dai:  "; 			in >> a.cd;
	cout << "Nhap chieu rong: ";			in >> a.cr;
	cout << "Nhap chieu cao: ";				in >> a.cc;
	return in;
}
ostream& operator << (ostream& out, binh a){
	cout << "CHIEU DAI = "  << a.cd;
	cout << "CHIEU RONG = " << a.cr;
	cout << "CHIEU CAO = " << a.cc;
	return out;
}
bool operator ==(binh a, binh b){
	float x= a.cd * a.cr * a.cc;
	float y =b.cd * b.cr * b.cc;
	if(x==y){
		return true;
	}else{
		return false;
	}
}
bool operator ! (binh a )
{
	if (a.cr ==  a.cd && a.cr == a.cc){
		return true;
	}
	else{
		return false;	}
}
int main(){
	binh a;
	binh b(2,3,4);
	cin >>  a;
	if(a==b){
		cout <<"A VA B CO THE TICH BANG NHAU" << endl;
	}else{
		cout <<"A VA B KHONG CO THE TICH BANG NHAU" << endl;
	}
	if(!a){
		cout << "A la hinh lap phuong" << endl;
	}else{
		cout << "A khong la hinh lap phuong" << endl;
	}
	if(!b){
		cout << "B la hinh lap phuong" << endl;
	}else{
		cout << "B khong la hinh lap phuong" << endl;
	}
}