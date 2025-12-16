#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;
int main() {
    int soNguoi;
    double duongKinh;
    double banKinh;
    double dienTichPizza;
    double soMiengMoiPizza;
    double tongMiengCan;
    int soPizzaCan;
    const double PI = 3.14159;
    const double DIEN_TICH_1_MIEN = 14.125; // di?n tích 1 mi?ng pizza
    const int MIENG_MOI_NGUOI = 4;
    cout << "Nhap so nguoi tham du bua tiec: ";
    cin >> soNguoi;
    cout << "Nhap duong kinh pizza (inch): ";
    cin >> duongKinh;
    banKinh = duongKinh / 2;
    dienTichPizza = PI * pow(banKinh, 2);
    soMiengMoiPizza = dienTichPizza / DIEN_TICH_1_MIEN;
    tongMiengCan = soNguoi * MIENG_MOI_NGUOI;
    soPizzaCan = ceil(tongMiengCan / soMiengMoiPizza);
    cout << "\nSo luong pizza can mua: " << soPizzaCan << endl;
    return 0;
}

