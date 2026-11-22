#include<iostream>
#include<iomanip>
#include<math.h>
using namespace std;

class arr{
	private:
		int *a;
		int n;
	public:
		void nhap();
		void xuat();
		arr();
		arr(int n);
		~arr();
};
arr::arr(){
	n=0;
	a = nullptr;
}
arr::arr(int k){
	n=k;
	a=new int [k];
	for(int i = 0 ; i < n ; i++){
		a[i]=0;
	}
}
arr::~arr(){
	delete []a;
	n=0;
}
void arr::nhap(){
	a=new int [n];
	cout << "\nNhap so luong phan tu cua mang:";
	cin >> n;
	for(int i= 0 ; i < n ;i++){
		cin >> a[i];
	}
}
void arr :: xuat(){
	for(int i= 0 ; i < n ;i++){
		cout << a[i] << " ";
	}
}
int main(){
	arr a(5);
	a.xuat();
	arr b;
	b.nhap();
	b.xuat();
}