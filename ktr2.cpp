#include<iostream>
#include<iomanip>
#include<string.h>
#include<fstream>//ofstream,ifstream
using namespace std;
class thietbi{
	private:
		char tensx[20];
		int congsuat;
		float gia;
	public:
		thietbi();
		thietbi(char a[20],int x,float y);
		friend istream& operator >> (istream& in,thietbi &a);
		friend ostream& operator << (ostream& out,thietbi a);
		friend bool operator == (thietbi a,thietbi b);
		friend bool operator ! (thietbi a);
};
thietbi::thietbi(){
	strcpy(tensx,"hien");
	congsuat=500;
	gia=10.5;
}
thietbi::thietbi(char a[10],int x,float y){
	strcpy(tensx,a);
	congsuat=x;
	gia=y;
}
istream& operator >>(istream& in,thietbi &a){
	cout << "Nhap vao thong tin thiet bi: ";
	cout << "\n Nhap vao tensx: ";		fflush(stdin) ; 	gets(a.tensx);
	cout << "\n Nhap vao congsuat: ";	in >> a.congsuat;
	cout << "\n Nhap vao gia: ";	in >> a.gia;	 
	return in;
}
ostream& operator << (ostream& out,thietbi a){
	cout << "hien thi thong tin thiet bi: ";
	cout << "\n tensx: " ; out << a.tensx;
	cout << "\n congsuat: " << a.congsuat;
	cout << "\n giatien: " <<a.gia << endl; 
	return out;
}
bool operator ==(thietbi a,thietbi b){
	if(strcmp(a.tensx,b.tensx)==0 && a.congsuat==b.congsuat && a.gia==b.gia ) return true;
	return false;
}
bool operator ! (thietbi a){
	if(strcmp(a.tensx,"Hitachi")==0)return true;
	return false;
}
main(){
	thietbi a;
	thietbi b("Hitachi" , 500 , 100);
	cin >> a;
	cout << a ;
	cout << b;
	ofstream bt("ktra2.txt",ios::out);
	if( a ==  b) {
		cout << "hai thiet bi giong nhau" <<  endl;
		bt << "hai thiet bi giong nhau" <<  endl;
	}
	else {
		cout << "hai thiet bi khong giong nhau" <<  endl;
		bt << "hai thiet bi khong giong nhau" <<  endl;
	}
	if(operator ! (b)) {
		cout << "thiet bi co tensx la Hitachi" << endl;
		bt<< "thiet bi co tensx la Hitachi" << endl;
	}
	else {
		cout << "thiet bi khong co tensx la Hitachi";
		bt<< "thiet bi khong co tensx la Hitachi";
	}
	

}