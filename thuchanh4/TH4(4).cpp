#include<iostream>
#include<iomanip>
#include<string.h>
using namespace std;

class elc{
	protected:
		int congsuat;
		int dienap;
	public:
		elc( int a,int b);
};
elc::elc(int a,int b){
	congsuat = a;
	dienap=b;
}
class maygiat: public elc{
	private :
		float dungtich;
		char loai[20];
	public:
		maygiat(int a,int b,float c ,char d[20]);
		void xuat();
};
maygiat::maygiat(int a,int b,float c ,char d[20]) : elc(a,b){
	dungtich=c;
	strcpy(loai,d);
}
void maygiat::xuat(){
	cout << "'Thong tin may giat : " << endl;
	cout << "Cong suat: " << congsuat<< endl;
	cout << "Dien ap: " << dienap<< endl;
	cout << "Dung tich: " << dungtich << endl;
	cout << "loai: " << loai<< endl;
}
class tulanh : public elc{
	private:
		float dt;
		int songan;
	public:	
		tulanh(int a,int b,float e,int f);
		void xuat();
};
tulanh::tulanh(int a,int b,float e,int f) : elc(a,b){
	dt = e;
	songan=f;
}
void tulanh::xuat(){
	cout << "Thong tin tulanh : " << endl;
	cout << "Cong suat: " << congsuat << endl;
	cout << "Dien ap: " << dienap << endl;
	cout << "Dung tich: " << dt<< endl;
	cout << "songan: " << songan << endl;
}
main(){
	tulanh a(12000,220,500,2);
	maygiat b(120,220 ,9,"cua truoc") ;
	a.xuat();
	b.xuat();
}