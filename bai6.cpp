#include <iostream>
using namespace std;

int main() {
    // 1. Định nghĩa các biến
    double luong2tuan = 2200.0;  // Số tiền kiếm được mỗi kỳ lương
    int solantraluong = (365 / 14);        // Số kỳ lương trong một năm
    double annualPay;           // Biến để lưu tổng thu nhập hàng năm

    // 2. Tính toán: Nhân số tiền mỗi kỳ với số kỳ lương
    annualPay = luong2tuan * solantraluong;
    // 3. Hiển thị kết quả ra màn hình
    cout << "So tien tra moi ky: $" << luong2tuan << endl;
    cout << "So ky luong trong nam: " << solantraluong << endl;
    cout << "-----------------------------------" << endl;
    cout << "Tong thu nhap hang nam (annualPay): $" << annualPay << endl;

    return 0;
}
