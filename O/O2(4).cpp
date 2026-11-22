#include <iostream>
#include <cstring>
#include <iomanip>
#include <cstdio>

using namespace std;

class BenhNhan;

class Nguoi {
protected:
    char ht[50];
    int tuoi;

public:
    void Nhap();
    void Xuat();
};

class BenhVien {
private:
    char ten[50];
    char dc[50];
    Nguoi gd;

public:
    friend class BenhNhan;
};

class BenhNhan : public Nguoi {
private:
    char ma[20];
    char ts[50];
    char cd[50];
    BenhVien x;

public:
    void Nhap();
    void Xuat();
    friend int dem(BenhNhan *a, int n);
    friend void sua(BenhNhan *a, int n);
};

void Nguoi::Nhap() {
    cout << "Nhap ho ten: "; fflush(stdin); gets(ht);
    cout << "Nhap tuoi: "; cin >> tuoi;
}

void Nguoi::Xuat() {
    cout << left << setw(20) << ht << setw(8) << tuoi;
}

void BenhNhan::Nhap() {
    cout << "Nhap ma BN: "; fflush(stdin); gets(ma);
    Nguoi::Nhap();
    cout << "Nhap tien su: "; fflush(stdin); gets(ts);
    cout << "Nhap chan doan: "; fflush(stdin); gets(cd);
    cout << "Nhap ten BV: "; fflush(stdin); gets(x.ten);
    cout << "Nhap dia chi BV: "; fflush(stdin); gets(x.dc);
    cout << "Nhap giam doc:\n";
    x.gd.Nhap();
}

void BenhNhan::Xuat() {
    cout << left << setw(10) << ma;
    Nguoi::Xuat();
    cout << left << setw(18) << ts
         << setw(18) << cd
         << setw(20) << x.ten
         << setw(18) << x.dc;
    x.gd.Xuat();
    cout << "\n";
}

int dem(BenhNhan *a, int n) {
    int d = 0;
    for (int i = 0; i < n; i++) {
        if (a[i].tuoi > 30) d++;
    }
    return d;
}

void sua(BenhNhan *a, int n) {
    for (int i = 0; i < n; i++) {
        if (strcmp(a[i].ma, "BN01") == 0) {
            a[i].tuoi = 20;
        }
    }
}

void tieuDe() {
    cout << left << setw(10) << "Ma BN"
         << setw(20) << "Ho ten"
         << setw(8) << "Tuoi"
         << setw(18) << "Tien su"
         << setw(18) << "Chan doan"
         << setw(20) << "Ten BV"
         << setw(18) << "Dia chi"
         << setw(20) << "Giam doc"
         << setw(8) << "Tuoi GD" << "\n";
}

int main() {
    int n;
    cout << "Nhap so luong benh nhan: "; cin >> n;
    BenhNhan *a = new BenhNhan[n];

    for (int i = 0; i < n; i++) {
        cout << "\n--- Nhap BN thu " << i + 1 << " ---\n";
        a[i].Nhap();
    }

    cout << "\n--- DANH SACH BENH NHAN ---\n";
    tieuDe();
    for (int i = 0; i < n; i++) {
        a[i].Xuat();
    }

    cout << "\nSo BN lon hon 30 tuoi: " << dem(a, n) << "\n";

    sua(a, n);
    cout << "\n--- SAU KHI SUA TUOI BN01 ---\n";
    tieuDe();
    for (int i = 0; i < n; i++) {
        a[i].Xuat();
    }

    delete[] a;
    return 0;
}
/*
2
BN01
Nguyen Van A
35
Khong
Viem hong
Bach Mai
Ha Noi
Tran Van G
50
BN02
Le Thi B
25
Di ung
Cam cum
Viet Duc
Ha Noi
Pham Van H
48
*/