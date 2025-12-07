#include <iostream>
using namespace std;
#include <iomanip>
int main() {
    double chieuCao = 6.0;      
    double chieuDai = 100.0;    
    double doPhuSon = 340.0;    
    int soLopSon = 2;           
    int dienTichHangRao = chieuCao * chieuDai;
    int tongDienTichCanSon = dienTichHangRao * soLopSon;
    double soGallonCanThiet = (double)tongDienTichCanSon / doPhuSon;
    cout << fixed << setprecision(2);
    cout << "Dien tich hang rao: " << dienTichHangRao << " feet vuong" << endl;
    cout << "Tong dien tich son (2 lop): " << tongDienTichCanSon << " feet vuong" << endl;
    cout << "So gallon son can thiet: " << soGallonCanThiet << " gallon" << endl;

    return 0;
}