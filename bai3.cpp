#include <iostream>
using namespace std;

int main() {
    // 1. Khai báo biến
    int thuetieubang;
    int thuebanhang;
    int giatrihanghoa;
    cout << "nhap gia tri hang hoa($): ";
    cin >> giatrihanghoa; // nhap gia tri hang hoa 
    cout << "nhap thue tieu bang la(%): ";
    cin >> thuetieubang; // nhap ty le phan tram, ví dụ: 20
    cout << "nhap thue ban hang (%): ";
    cin >> thuebanhang;         // nhap ty le phan tram, ví dụ 15

    // 2. Thực hiện tính toán
    int tongthuehanghoa = (giatrihanghoa * ((thuetieubang + thuebanhang) / 100.0));
    int giatrihanghoasauthue = giatrihanghoa + tongthuehanghoa;
    // 3. Hiển thị kết quả
    cout << "Tong thue hang hoa phai chiu: $" << tongthuehanghoa << endl;
    cout << "Gia tri hang hoa sau thue: $" << giatrihanghoasauthue << endl;

    return 0;
}