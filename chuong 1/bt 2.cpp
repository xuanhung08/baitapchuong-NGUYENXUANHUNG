#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    int soVeA, soVeB, soVeC;
    const double giaA = 15.0;
    const double giaB = 12.0;
    const double giaC = 9.0;
    double tongTien;
    cout << "Nhap so ve hang A: ";
    cin >> soVeA;
    cout << "Nhap so ve hang B: ";
    cin >> soVeB;
    cout << "Nhap so ve hang C: ";
    cin >> soVeC;
    tongTien = soVeA * giaA + soVeB * giaB + soVeC * giaC;
    cout << fixed << setprecision(2);
    cout << "Tong so tien thu duoc: $" << tongTien << endl;
    return 0;
}
