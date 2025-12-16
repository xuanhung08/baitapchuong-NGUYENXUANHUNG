#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    double giaTriThuc;        
    double thueMoi100;        
    double giaTriDanhGia;     
    double giaTriChiuThue;   
    double thueNam;           
    double thueQuy;           
    const double TI_LE_DANH_GIA = 0.60;  
    const double MIEN_THUE = 5000.0;      
    cout << "Nhap gia tri thuc cua tai san ($): ";
    cin >> giaTriThuc;
    cout << "Nhap thue suat hien hanh cho moi $100 gia tri danh gia: ";
    cin >> thueMoi100;
    giaTriDanhGia = giaTriThuc * TI_LE_DANH_GIA;
    giaTriChiuThue = giaTriDanhGia - MIEN_THUE;
    thueNam = (giaTriChiuThue / 100) * thueMoi100;
    thueQuy = thueNam / 4;
    cout << fixed << setprecision(2);
    cout << "\nGia tri danh gia: $" << giaTriDanhGia << endl;
    cout << "Gia tri chiu thue sau mien giam: $" << giaTriChiuThue << endl;
    cout << "Thue bat dong san hang nam: $" << thueNam << endl;
    cout << "So tien thue phai dong moi quy: $" << thueQuy << endl;
    return 0;
}

