#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int menu, loaiXe, h;
    long long donGia = 0, tongTien = 0, giamGia = 0, phaiTra = 0;

    cout << "===== MENU =====" << endl;
    cout << "1. Tinh phi gui xe" << endl;
    cout << "0. Thoat" << endl;
    cout << "Nhap lua chon: ";
    cin >> menu;

    switch (menu) {
        case 0:
            cout << "Cam on ban da su dung chuong trinh!" << endl;
            break;

        case 1:
            cout << "Loai xe (1. Xe may, 2. O to): ";
            cin >> loaiXe;

            switch (loaiXe) {
                case 1:
                    donGia = 5000;
                    break;
                case 2:
                    donGia = 15000;
                    break;
                default:
                    cout << "Loai xe khong hop le!" << endl;
                    return 0;
            }

            cout << "Nhap so gio gui xe (1-24): ";
            cin >> h;

            if (h < 1 || h > 24) {
                cout << "So gio khong hop le! Vui long nhap tu 1 den 24." << endl;
            } else {
                tongTien = h * donGia;

                if (h >= 8) {
                    giamGia = tongTien * 10 / 100;
                } else {
                    giamGia = 0;
                }

                phaiTra = tongTien - giamGia;

                cout << fixed << setprecision(0);
                cout << "Tong tien: " << tongTien << " dong" << endl;
                cout << "Giam gia: " << giamGia << " dong" << endl;
                cout << "So tien phai tra: " << phaiTra << " dong" << endl;
            }
            break;

        default:
            cout << "Lua chon menu khong hop le!" << endl;
    }

    return 0;
}
