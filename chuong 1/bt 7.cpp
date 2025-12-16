#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int main() {
    string tenPhim;
    int veNguoiLon, veTreEm;
    double doanhThu, tienRap, tienNhaPhanPhoi;
    const double GIA_NGUOI_LON = 10.0;
    const double GIA_TRE_EM = 6.0;
    const double TI_LE_RAP = 0.20;
    cout << "Nhap ten phim: ";
    getline(cin, tenPhim);
    cout << "Nhap so ve nguoi lon da ban: ";
    cin >> veNguoiLon;
    cout << "Nhap so ve tre em da ban: ";
    cin >> veTreEm;
    doanhThu = veNguoiLon * GIA_NGUOI_LON + veTreEm * GIA_TRE_EM;
    tienRap = doanhThu * TI_LE_RAP;
    tienNhaPhanPhoi = doanhThu - tienRap;
    cout << fixed << setprecision(2);
    cout << "\nTen phim: " << tenPhim << endl;
    cout << "Doanh thu phong ve: $" << doanhThu << endl;
    cout << "Tien giu lai cho rap (20%): $" << tienRap << endl;
    cout << "Tien chuyen cho nha phan phoi: $" << tienNhaPhanPhoi << endl;
    return 0;
}

