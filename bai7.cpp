#include <iostream>
using namespace std;

int main() {
    // 1. Khai báo tốc độ nước biển dâng mỗi năm
    double tocDoDang = 1.5; // Đơn vị: mm/năm

    // 2. Tính toán mức dâng cho các khoảng thời gian
    int sau5Nam = tocDoDang * 5;
    int sau7Nam = tocDoDang * 7;
    int sau10Nam = tocDoDang * 10;

    // 3. Hiển thị kết quả ra màn hình
    cout << "Muc nuoc bien se tang trong nhung nam sap toi la " << endl;
    cout << "Sau 5 nam, muc nuoc se cao them:  " << sau5Nam << " mm" << endl;
    cout << "Sau 7 nam, muc nuoc se cao them:  " << sau7Nam << " mm" << endl;
    cout << "Sau 10 nam, muc nuoc se cao them: " << sau10Nam << " mm" << endl;

    return 0;
}