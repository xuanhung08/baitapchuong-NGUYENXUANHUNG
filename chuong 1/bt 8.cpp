#include <iostream>
using namespace std;
int main() {
    double trongLuongPalletRong;
    double trongLuongPalletDay;
    double trongLuongVatDung = 12.5;
    int soVatDung;
    cout << "Nhap trong luong pallet khi chua co vat dung (pound): ";
    cin >> trongLuongPalletRong;
    cout << "Nhap trong luong pallet khi da xep vat dung (pound): ";
    cin >> trongLuongPalletDay;
    soVatDung = (trongLuongPalletDay - trongLuongPalletRong) / trongLuongVatDung;
    cout << "So luong vat dung duoc xep tren pallet la: "
         << soVatDung << endl;
    return 0;
}

