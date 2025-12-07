#include <iostream>
using namespace std;

int main() {
    // 1. Khai báo biến
    double sucChua = 15.0;      // 15 gallon
    double quangDuong = 375.0;  // 375 dặm

    // 2. Tính toán: Lấy quãng đường chia cho số xăng
    double mpg = quangDuong / sucChua;

    // 3. Hiển thị kết quả
    cout << "------------------------------------" << endl;
    cout << "Dung tich binh xang: " << sucChua << " gallon" << endl;
    cout << "Quang duong di duoc: " << quangDuong << " dam" << endl;
    cout << "------------------------------------" << endl;
    cout << "Hieu suat nhien lieu : " << mpg << " dam/gallon" << endl;

    return 0;
}
