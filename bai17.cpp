#include <iostream>

using namespace std;

int main() {
    int soCoPhieu = 750;
    double giaMoiCoPhieu = 35.00;
    double tyLeHoaHong = 0.02; // 0.02*100 = 2%
    int tienCoPhieu = soCoPhieu * giaMoiCoPhieu;
    int tienHoaHong = tienCoPhieu * tyLeHoaHong;
    int tongThanhToan = tienCoPhieu + tienHoaHong;
    cout << "So luong co phieu: " << soCoPhieu << endl;
    cout << "Gia moi co phieu:  $" << giaMoiCoPhieu << endl;
    cout << "Tien mua co phieu: $" << tienCoPhieu << endl;
    cout << "Tien hoa hong (2%):$" << tienHoaHong << endl;
    cout << "TONG THANH TOAN:   $" << tongThanhToan << endl;
    return 0;
}
