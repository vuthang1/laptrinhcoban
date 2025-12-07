#include <iostream>
using namespace std;

int main() {
    // 1. Khai báo biến
    // 1. Lưu trữ các giá trị trong 5 biến khác nhau
    double so1 = 28;
    double so2 = 32;
    double so3 = 37;
    double so4 = 24;
    double so5 = 33;
    // 2. Tính tổng và lưu vào biến sum
    double sum = so1 + so2 + so3 + so4 + so5;

    // 3. Tính giá trị trung bình
    // Lưu ý quan trọng: Vì 'sum' là số nguyên, ta chia cho 5.0 (số thực)
    // để kết quả giữ được phần thập phân.
    double average = sum / 5.0;

    // 4. Hiển thị kết quả ra màn hình
    cout << "Tong cac gia tri la: " << sum << endl;
    cout << "Gia tri trung binh la: " << average << endl;

    return 0;
    return 0;
}