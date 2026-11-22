#include<iostream>
#include<fstream>
using namespace std;
class ps{
	private:
		int ts;
		int ms;
	public:
		ps();
		ps(int a, int b);
		friend ps operator * (ps a, ps b);
		float operator !();
		friend istream& operator >> (istream& in, ps &a);
		friend ostream& operator << (ostream& ou, ps a);
};
ps::ps(){
	ts = 1 ;
	ms = 1;
}
ps::ps(int a , int b){
	ts = a ;
	ms = b;
}
ps operator * (ps a, ps b){
	ps kq;
	kq.ts = a.ts*b.ts;
	kq.ms = a.ms*b.ms;
	return kq;
}
float ps::operator !(){
	return (float)ts/ms;
}
istream& operator >> (istream& in, ps &a){
	cout << "Nhap tu so:";			in >> a.ts;
	cout << "Nhap mau so:";			in >> a.ms;
	return in;
}
ostream& operator << (ostream& ou, ps a){
	ou << a.ts <<"/" << a.ms <<endl;
	return ou; 
}
int main(){
	ps a;
	ps b;
	cin >> a;
	cin >> b;
	ofstream f("PHANSO.txt", ios::out);
	cout << "Tich hai ps : " << a*b << endl;
	f << "Tich hai ps : " << a*b << endl;
	f.close();
}