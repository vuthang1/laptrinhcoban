#include <iostream>
using namespace std;

int main() {
    // In kích thước của các kiểu dữ liệu cơ bản trong C++
    // Sử dụng toán tử sizeof() để lấy kích thước tính bằng byte
    cout << "Kich thuoc cua kieu char:   " << sizeof(char) << " byte" << endl;
    cout << "Kich thuoc cua kieu int:    " << sizeof(int) << " bytes" << endl;
    cout << "Kich thuoc cua kieu float:  " << sizeof(float) << " bytes" << endl;
    cout << "Kich thuoc cua kieu double: " << sizeof(double) << " bytes" << endl;

    return 0;
}