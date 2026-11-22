#include <iostream>
#include <cstring>
#include <iomanip>
#include <cstdio>

using namespace std;

class Student;

class School {
private:
    char name[50];
    char date[15];

public:
    friend class Faculty;
    friend void sua(Student &a);
};

class Faculty {
private:
    char name[50];
    char date[15];
    School x;

public:
    void input() {
        cout << "Nhap ten khoa: "; fflush(stdin); gets(name);
        cout << "Nhap ngay TL khoa: "; fflush(stdin); gets(date);
        cout << "Nhap ten truong: "; fflush(stdin); gets(x.name);
        cout << "Nhap ngay TL truong: "; fflush(stdin); gets(x.date);
    }

    void output() {
        cout << left << setw(20) << "Khoa:" << name << " (" << date << ")\n";
        cout << left << setw(20) << "Truong:" << x.name << " (" << x.date << ")\n";
    }

    friend void sua(Student &a);
};

class Person {
protected:
    char name[50];
    char birth[15];
    char address[50];

public:
    Person() {
        strcpy(name, "");
        strcpy(birth, "");
        strcpy(address, "");
    }

    void input() {
        cout << "Nhap ho ten: "; fflush(stdin); gets(name);
        cout << "Nhap ngay sinh: "; fflush(stdin); gets(birth);
        cout << "Nhap dia chi: "; fflush(stdin); gets(address);
    }

    void output() {
        cout << left << setw(20) << "Ho ten:" << name << "\n";
        cout << left << setw(20) << "Ngay sinh:" << birth << "\n";
        cout << left << setw(20) << "Dia chi:" << address << "\n";
    }
};

class Student : public Person {
private:
    Faculty y;
    char cls[20];
    float score;

public:
    Student() : Person() {
        strcpy(cls, "");
        score = 0;
    }

    void input() {
        Person::input();
        y.input();
        cout << "Nhap lop: "; fflush(stdin); gets(cls);
        cout << "Nhap diem: "; cin >> score;
    }

    void output() {
        Person::output();
        y.output();
        cout << left << setw(20) << "Lop:" << cls << "\n";
        cout << left << setw(20) << "Diem:" << score << "\n";
    }

    friend void sua(Student &a);
};

void sua(Student &a) {
    strcpy(a.y.x.name, "DHCNHN");
}

int main() {
    Student a;
    a.input();

    cout << "\n--- THONG TIN SINH VIEN ---\n";
    a.output();

    sua(a);
    cout << "\n--- SAU KHI SUA TEN TRUONG ---\n";
    a.output();

    return 0;
}
/*
Nguyen Van An
15/08/2005
Ha Noi
Cong nghe thong tin
10/10/1999
Dai hoc Bach Khoa
15/10/1956
CNTT01
8.5
*/