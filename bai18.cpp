#include <iostream>
using namespace std;

int main() {
    int tongSoKhaoSat = 16500;
    double phanTramMuaTangLuc = 0.15; // 0.15*100 = 15%
    double phanTramThichViCam = 0.58; // 0.58*100 = 58%
    int soKhachMuaTangLuc = tongSoKhaoSat * phanTramMuaTangLuc;
    int soKhachThichViCam = soKhachMuaTangLuc * phanTramThichViCam;
    cout << "Tong so nguoi duoc khao sat: " << tongSoKhaoSat << endl;
    cout << "So khach mua nuoc tang luc (khoang): " << soKhachMuaTangLuc << endl;
    cout << "So khach thich vi cam (khoang):      " << soKhachThichViCam << endl;
    return 0;
}
