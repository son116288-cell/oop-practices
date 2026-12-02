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
        cin.ignore(); // Xóa bộ nhớ đệm trước khi nhập chuỗi
        cout << "Nhap ma nhan vien: ";
        getline(cin, ma);
        cout << "Nhap ten nhan vien: ";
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
             << " | Phu cap: " << pc 
             << " | Luong: " << fixed << setprecision(0) << tinhLuong() << endl;
    }

    virtual ~NhanVien() {}
};
int main() {
    int n;
    cout << "Nhap so luong nhan vien: ";
    cin >> n;
    NhanVien ds[100]; 
    for (int i = 0; i < n; i++) {
        cout << " Nhap thong tin nhan vien thu " << i + 1 << "\n";
        ds[i].nhap();
    }

    cout << " DANH SACH NHAN VIEN ";
    for (int i = 0; i < n; i++) {
        ds[i].in();
    }

    return 0;
}
