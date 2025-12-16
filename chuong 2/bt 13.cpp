#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    double dollar, yen, euro;
    const double YEN_PER_DOLLAR = 98.93;
    const double EUROS_PER_DOLLAR = 0.74;
    cout << "Nhap so tien (USD): ";
    cin >> dollar;
    yen = dollar * YEN_PER_DOLLAR;
    euro = dollar * EUROS_PER_DOLLAR;
    cout << fixed << setprecision(2);
    cout << "So tien tuong ung bang Yen: " << yen << endl;
    cout << "So tien tuong ung bang Euro: " << euro << endl;
    return 0;
}

