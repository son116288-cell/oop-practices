#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
class NhanVien {
protected:
    string ten;
    string ma;
    float hsl;
    float pc;

public:
    NhanVien() : ten(""), ma(""), hsl(0), pc(0) {}
    virtual void nhap() {
        cin.ignore();
        cout << "Nhap ma: ";
        getline(cin, ma);
        cout << "Nhap ten: ";
        getline(cin, ten);
        cout << "Nhap he so luong: ";
        cin >> hsl;
        cout << "Nhap phu cap: ";
        cin >> pc;
    }
    virtual float tinhLuong() const {
        return hsl * 2340 + pc;
    }
    virtual void in() const {
        cout << "Ma: " << ma 
             << " | Ten: " << ten 
             << " | HSL: " << hsl 
             << " | PC: " << pc 
             << " | Luong: " << fixed << setprecision(0) << tinhLuong() << endl;
    }

    virtual ~NhanVien() {}
};
class CanBo : public NhanVien {
private:
    string chucVu;
    float pcChucVu;

public:
    CanBo() : NhanVien(), chucVu(""), pcChucVu(0) {}
    void nhap() override {
        NhanVien::nhap();
        cin.ignore();
        cout << "Nhap chuc vu (Giam doc, Truong phong...): ";
        getline(cin, chucVu);
        cout << "Nhap phu cap chuc vu: ";
        cin >> pcChucVu;
    }
    float tinhLuong() const override {
        return NhanVien::tinhLuong() + pcChucVu;
    }
    void in() const override {
        cout << "Ma: " << ma 
             << " | Ten: " << ten 
             << " | Chuc vu: " << chucVu
             << " | HSL: " << hsl 
             << " | PC: " << pc 
             << " | PC CV: " << pcChucVu
             << " | Luong: " << fixed << setprecision(0) << tinhLuong() << endl;
    }
};
int main() {
    NhanVien* ds[100];
    int n;
    cout << "Nhap so luong nhan su: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        int chon;
        do {
            cout << "\nNhan su thu " << i + 1 << " - Nhap Nhan vien (1) hay Can bo (2): ";
            cin >> chon;
        } while (chon != 1 && chon != 2);
        if (chon == 1)
            ds[i] = new NhanVien();
        else
            ds[i] = new CanBo();
        ds[i]->nhap();
    }
    cout << " DANH SACH NHAN SU";
    for (int i = 0; i < n; i++) {
        ds[i]->in();
    }
    for (int i = 0; i < n; i++) {
        delete ds[i];
    }

    return 0;
}
