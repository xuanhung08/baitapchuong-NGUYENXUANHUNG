#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int main() {
    string thang;
    int nam;
    double tongThuNhap;   // T = doanh thu + thu?
    double doanhThu;      // S
    double thueTieuBang;
    double thueQuan;
    double tongThue;
    const double THUE_TIEU_BANG = 0.04;
    const double THUE_QUAN = 0.02;
    const double TONG_THUE = 0.06;
    cout << "Nhap thang: ";
    cin >> thang;
    cout << "Nhap nam: ";
    cin >> nam;
    cout << "Nhap tong so tien thu duoc: ";
    cin >> tongThuNhap;
    doanhThu = tongThuNhap / (1 + TONG_THUE);
    thueQuan = doanhThu * THUE_QUAN;
    thueTieuBang = doanhThu * THUE_TIEU_BANG;
    tongThue = thueQuan + thueTieuBang;
    cout << fixed << setprecision(2);
    cout << "\nMonth: " << thang << " " << nam << endl;
    cout << "-------------------------" << endl;
    cout << "Total Collected:   $" << setw(10) << tongThuNhap << endl;
    cout << "Sales:             $" << setw(10) << doanhThu << endl;
    cout << "County Sales Tax:  $" << setw(10) << thueQuan << endl;
    cout << "State Sales Tax:   $" << setw(10) << thueTieuBang << endl;
    cout << "Total Sales Tax:   $" << setw(10) << tongThue << endl;
    return 0;
}

