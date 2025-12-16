#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    int soBanh;
    double tiLe;
    double duong, bo, bot;
    const double DUONG_GOC = 1.5;
    const double BO_GOC    = 1.0;
    const double BOT_GOC   = 2.75;
    const int BANH_GOC     = 48;
    cout << "Nhap so luong banh muon lam: ";
    cin >> soBanh;
    tiLe = (double)soBanh / BANH_GOC;
    duong = DUONG_GOC * tiLe;
    bo    = BO_GOC * tiLe;
    bot   = BOT_GOC * tiLe;
    cout << fixed << setprecision(2);
    cout << "Luong duong can dung: " << duong << " coc" << endl;
    cout << "Luong bo can dung: " << bo << " coc" << endl;
    cout << "Luong bot can dung: " << bot << " coc" << endl;
    return 0;
}
