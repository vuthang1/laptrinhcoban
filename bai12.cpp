#include <iostream>
#include <iomanip> 
using namespace std;
int main() {
    // 1. Khai báo biến
    double maudat = 43560.0; 
    double khudat = 391876.0; 
    // 2. Thực hiện tính toán
    double somau = khudat / maudat; 
    // 3. Hiển thị kết quả
    cout << fixed << setprecision(2);
    cout << "So mau cua khu dat la: " << khudat << " (feet) la " << somau << " mau dat" << endl;
    return 0;
}

