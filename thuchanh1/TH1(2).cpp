#include<iostream>
using namespace std;
class RECTANGLE {
	private:
		double dai;
		double rong;
	public:
		void nhap();
		void ve();
		float DienTich();
		float Chuvi();
};
void RECTANGLE::nhap(){
	cout << "Nhap chieu dai: " ; 	cin >> dai;
	cout << "Nhap chieu rong: " ; 	cin >> rong;
}
void RECTANGLE::ve(){
	for(int i = 0 ; i < rong ; i++){
		for(int i = 0 ; i < dai;i++){
			cout << "*";
		}
		cout << endl;
	}
}
float RECTANGLE::Chuvi(){
	return (dai+rong)*2;
}
float RECTANGLE::DienTich(){
	return dai*rong;
}
int main(){
	RECTANGLE x;
	x.nhap();
	x.ve();
	cout << "Chuvi: "<<x.Chuvi() <<endl;
	cout << "DienTich: "<<x.DienTich();
}