#include <iostream>
using namespace std;
int main() {
    double tempNYC = 85.0;
    double tempDenver = 88.0;
    double tempPhoenix = 106.0;
    const double TY_LE_TANG = 0.02; 
    int newNYC = tempNYC + (tempNYC * TY_LE_TANG);
    int newDenver = tempDenver + (tempDenver * TY_LE_TANG);
    int newPhoenix = tempPhoenix + (tempPhoenix * TY_LE_TANG);
    cout << "=== DU BAO NHIET DO THANG 7 (TANG 2%) ===" << endl;
    cout << "New York City: " << newNYC << " do F" << endl;
    cout << "Denver:        " << newDenver << " do F" << endl;
    cout << "Phoenix:       " << newPhoenix << " do F" << endl;

    return 0;
}
