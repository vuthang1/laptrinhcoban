#include <iostream>
using namespace std;

int main() {
    // 1. Khai báo các thông số đầu vào
    double dungTichBinh = 20.0;   
    double ditrongpho = 23.5;     
    double dicaotoc = 28.9;     

    // 2. Tính toán quãng đường 
    double quangDuongTrongPho = dungTichBinh * ditrongpho;
    double quangDuongCaoToc = dungTichBinh * dicaotoc;
    // 3. Hiển thị kết quả
    cout << "Dung tich binh xang: " << dungTichBinh << " gallon" << endl;
    cout << "Quang duong di chuyen trong thanh pho: " << quangDuongTrongPho << " dam voi trung binh " << ditrongpho << " dam/gallon" << endl;
    cout << "Quang duong di chuyen tren cao toc: " << quangDuongCaoToc << " dam voi trung binh " << dicaotoc << " dam/gallon" << endl;

    return 0;
}
