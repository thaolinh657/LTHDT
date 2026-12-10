#include <iostream>
#include<fstream>
#include <iomanip>
#include<string.h>
using namespace std;
class HANG{
	private:
		char mah[20];
		char tenh[20];
		int dg;
		int sl;
		int nam;
	public:
		HANG();
		HANG(char *e,char *y, int a,int b,int c);
		friend istream& operator >> (istream& in, HANG &a);
		friend ostream& operator << (ostream& ou, HANG a);
		friend int main();
}; 
HANG::HANG(){
	strcpy(mah,"20201");
	strcpy(tenh,"iphone 12");
	dg=1000000;
	sl =100;
	nam = 2010;
}
HANG::HANG(char *e,char *y, int a,int b,int c){
	strcpy(mah,e);
	strcpy(tenh,y);
	dg= a;
	sl =b;
	nam = c;
}
istream& operator >> (istream& in, HANG &a){
	cout <<"Nhap mahang: ";				fflush(stdin);			gets(a.mah);
	cout <<"Nhap tenhang: ";			fflush(stdin);			gets(a.tenh);
	cout <<"Nhap dg: ";											in >>a.dg;
	cout <<"Nhap sl: ";											in >>a.sl;
	cout <<"Nhap nam: ";										in >>a.nam;
	return in;
}
ostream& operator << (ostream& ou, HANG a){
	ou << a.mah << setw(10) << a.tenh << setw(10) << a.dg << setw(10) << a.sl <<  setw(10) << a.nam <<endl; 
	return ou;
}

int main() {
    HANG x[100];
    int n;
    cout <<"Nhap so luong hang: ";
    cin >> n;
    
    for(int i = 0 ; i < n ; i ++){
    	cin >> x[i];
	}
	
	
	ofstream f("HANGNHAP.DAT" , ios::out);
	f <<setw(10) << "mah" << setw(10) << "tenh" << setw(10) << "dg" << setw(10) <<"sl" <<  setw(10) <<"nam" <<endl;
	cout <<"==============thong tin cac mat hang =============" <<endl;
	cout <<setw(10) << "mah" << setw(10) << "tenh" << setw(10) << "dg" << setw(10) <<"sl" <<  setw(10) <<"nam" <<endl; 
	for(int i = 0 ; i < n ; i ++){
    	cout << x[i];
    	f << x[i];
	}
	cout <<"=====================================================" <<endl;
	f.close();
	
	
	
	// sap xep theo chieu tang dan cua thanh tien
	ofstream j("HANGSORT.TXT" , ios::out);
	for(int i = 0; i < n - 1; i++){
    	for(int j = i + 1; j < n; j++){
       		if((long long)x[i].dg * x[i].sl > (long long)x[j].dg * x[j].sl){
            	HANG tg = x[i];
            	x[i] = x[j];
            	x[j] = tg;
        	}
    	}
	}
	cout << "\nDanh sach sau khi sap xep tang dan theo thanh tien:\n";
	cout << setw(10) << "mah" << setw(10) << "tenh" << setw(10) << "dg" << setw(10) << "sl" << setw(10) << "nam" << endl;
	j << "\nDanh sach sau khi sap xep tang dan theo thanh tien:\n";
	j << setw(10) << "mah" << setw(10) << "tenh" << setw(10) << "dg" << setw(10) << "sl" << setw(10) << "nam" << endl;
	for(int i = 0; i < n; i++){
		cout << x[i];
		j << x[i];
	}
	j.close();
	
	
	//kiem tra xem co san pham co iphon12 k
	int dem = 0 ;
	for(int i = 0 ; i < n ; i++){
		if (stricmp(x[i].tenh, "iphone12") == 0){
			dem++;
		}
	}
		if(dem > 0){
			cout << "\nCo mat hang la iphone 12" << endl;
		}else{
			cout << "\nk Co mat hang la iphone 12" << endl;
		}
	
	
	// Xoa mat hang co ma H005
	for (int i = 0; i < n; i++) {
		if (strcmp(x[i].mah, "H005") == 0) {
			for (int j = i; j < n - 1; j++) {
				x[j] = x[j + 1];
			}
			n--;
			i--; // Kiem tra lai vi tri i sau khi don mang
		}
	}

	// Xuat danh sach sau khi xoa H005 vao tep HANGMOVE.TXT
	ofstream f1("HANGMOVE.TXT", ios::out);
	f1 << setw(10) << "mah" << setw(10) << "tenh" << setw(10) << "dg" << setw(10) << "sl" << setw(10) << "nam" << endl;
	cout << "\nDanh sach sau khi xoa ma H005:\n";
	cout << setw(10) << "mah" << setw(10) << "tenh" << setw(10) << "dg" << setw(10) << "sl" << setw(10) << "nam" << endl;
	for (int i = 0; i < n; i++) {
		f1 << x[i];
		cout << x[i];
	}
	f1.close();
	
	// Xoa moi mat hang co don gia nho hon 20
	for (int i = 0; i < n; i++) {
		if (x[i].dg < 20) {
			for (int j = i; j < n - 1; j++) {
				x[j] = x[j + 1];
			}
			n--;
			i--; // Rat quan trong khi xoa nhieu phan tu lien tiep
		}
	}

	// Xuat danh sach sau khi xoa vao tep HANGREMOVE.TXT
	ofstream f2("HANGREMOVE.TXT", ios::out);
	f2 << setw(10) << "mah" << setw(10) << "tenh" << setw(10) << "dg" << setw(10) << "sl" << setw(10) << "nam" << endl;
	cout << "\nDanh sach sau khi xoa cac mat hang co dg < 20:\n";
	cout << setw(10) << "mah" << setw(10) << "tenh" << setw(10) << "dg" << setw(10) << "sl" << setw(10) << "nam" << endl;
	for (int i = 0; i < n; i++) {
		f2 << x[i];
		cout << x[i];
	}
	f2.close();
	}
	
	
	/*
3
H005
laptop
10000
20
2020
H001
maytinh
103040
100
2022
H002
iphone12
4443333
200
2018
	*/