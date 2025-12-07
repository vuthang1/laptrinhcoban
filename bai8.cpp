#include <iostream>
#include <iomanip> // Thư viện để định dạng số tiền (2 số lẻ)

using namespace std;

int main() {
    // 1. Khai báo 5 biến lưu giá của 5 món đồ (theo đề bài)
    double mon1 = 15.59;
    double mon2 = 24.59;
    double mon3 = 6.59;
    double mon4 = 12.59;
    double mon5 = 3.59;

    // Hằng số thuế suất (7%)
    const double PHAN_TRAM_THUE = 0.07;

    // 2. Tính tổng tạm tính (Subtotal)
    double tongTamTinh = mon1 + mon2 + mon3 + mon4 + mon5;

    // 3. Tính tiền thuế (Sales Tax)
    double tienThue = tongTamTinh * PHAN_TRAM_THUE;

    // 4. Tính tổng phải trả (Total)
    double tongPhaiTra = tongTamTinh + tienThue;

    // 5. Hiển thị kết quả ra màn hình
    cout << "Hoa don mua sam:" << endl;
    cout << "----------------------------" << endl;
    cout << "Mon 1:          $" << mon1 << endl;
    cout << "Mon 2:          $" << mon2 << endl;
    cout << "Mon 3:          $" << mon3 << endl;
    cout << "Mon 4:          $" << mon4 << endl;
    cout << "Mon 5:          $" << mon5 << endl;
    cout << "----------------------------" << endl;
    cout << "Tong tam tinh:  $" << tongTamTinh << endl;
    cout << "Thue (7%):      $" << tienThue << endl;
    cout << "TONG PHAI TRA:  $" << tongPhaiTra << endl;

    return 0;
}

