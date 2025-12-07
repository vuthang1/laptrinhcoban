#include <iostream>
#include <iomanip> // Thư viện để định dạng số (in tiền tệ)

using namespace std;

int main() {
    // 1. Khai báo biến
    int doanhthu;
    int tyLe;
    cout << "nhap doanh thu cua phong sale The East Coast: ";
    cin >> doanhthu; // nhap tong doanh thu, ví dụ: 500000
    cout << "Nhap ty le phan tram dua tren doanh thu thuc: ";
    cin >> tyLe;         // nhap ty le phan tram, ví dụ 58

    // 2. Thực hiện tính toán
    int tongdoanhthu = ((doanhthu / (tyLe / 100.0))); // Tính tổng doanh thu công ty
    // 3. Hiển thị kết quả
    cout << "Tong doanh thu cong ty: $" << tongdoanhthu << endl;
    cout << "Doanh thu cua phong sale The East Coast: $" << doanhthu << endl;

    return 0;
}
