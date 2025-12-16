#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    double giaTriThuc;      
    double giaTriDanhGia;   
    double thueTaiSan;
    const double TI_LE_DANH_GIA = 0.60;  
    const double THUE_MOI_100 = 0.75;     
    cout << "Nhap gia tri thuc cua tai san ($): ";
    cin >> giaTriThuc;
    giaTriDanhGia = giaTriThuc * TI_LE_DANH_GIA;
    thueTaiSan = (giaTriDanhGia / 100) * THUE_MOI_100;
    cout << fixed << setprecision(2);
    cout << "Gia tri danh gia cua tai san: $" << giaTriDanhGia << endl;
    cout << "Thue bat dong san phai dong: $" << thueTaiSan << endl;
    return 0;
}

