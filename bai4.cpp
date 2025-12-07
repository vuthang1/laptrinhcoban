#include <iostream>
using namespace std;

int main() {
    // 1. Khai báo biến
    double PHAN_TRAM_THUE = 0.0675;
    double PHAN_TRAM_TIP = 0.20;
    double hoaDon;
    cout << "Nhap so tien hoa don:$";
    cin >> hoaDon;
    // 2. Thực hiện tính toán
    double tongThue = hoaDon * PHAN_TRAM_THUE;
    double tip = hoaDon * PHAN_TRAM_TIP;
    double tongTienPhaiTra = hoaDon + tongThue + tip;
    // 3. Hiển thị kết quả
    cout << "Tong so tien phai tra la: $" << tongTienPhaiTra << endl;
    cout << "Trong do, thue la: $" << tongThue << " va tip la: $" << tip << endl;
    return 0;
}