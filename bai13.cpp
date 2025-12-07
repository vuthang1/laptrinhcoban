#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    // 1. Khai báo các biến
    double giaVon = 14.95;          
    double phanTramLoiNhuan = 0.35; 
    
    // 2. Tính toán
    // Bước A: Tính số tiền lời sẽ thu được
    double tienLoi = giaVon * phanTramLoiNhuan;

    // Bước B: Tính giá bán (Giá vốn + Tiền lời)
    double giaBan = giaVon + tienLoi;

    // 3. Hiển thị kết quả ra màn hình
    cout << fixed << setprecision(2);
    cout << "Chi phi san xuat:  $" << giaVon << endl;
    cout << "Loi nhuan mong muon: " << (phanTramLoiNhuan * 100) << "%" << endl;
    cout << "GIA BAN DE XUAT: $" << giaBan << endl;

    return 0;