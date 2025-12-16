#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // Khai báo biến
    const int soCoPhieu = 1000;
    const double giaMua = 45.50;
    const double giaBan = 56.90;
    const double tyLeHoaHong = 0.02;

    // Tính toán
    double tienMua = soCoPhieu * giaMua;
    double hoaHongMua = tienMua * tyLeHoaHong;

    double tienBan = soCoPhieu * giaBan;
    double hoaHongBan = tienBan * tyLeHoaHong;

    double loiNhuan = tienBan - hoaHongBan - tienMua - hoaHongMua;

    // Hiển thị kết quả
    cout << fixed << setprecision(2);
    cout << "So tien Joe tra de mua co phieu: $" << tienMua << endl;
    cout << "Hoa hong khi mua: $" << hoaHongMua << endl;
    cout << "So tien Joe nhan duoc khi ban co phieu: $" << tienBan << endl;
    cout << "Hoa hong khi ban: $" << hoaHongBan << endl;
    cout << "Loi nhuan Joe kiem duoc: $" << loiNhuan << endl;

    return 0;
}
