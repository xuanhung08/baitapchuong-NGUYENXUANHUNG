#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    double chiPhiThayThe;
    double baoHiemToiThieu;
    const double TI_LE_BAO_HIEM = 0.80;
    cout << "Nhap chi phi thay the cua toa nha: ";
    cin >> chiPhiThayThe;
    baoHiemToiThieu = chiPhiThayThe * TI_LE_BAO_HIEM;
    cout << fixed << setprecision(2);
    cout << "So tien bao hiem toi thieu nen mua: $"
         << baoHiemToiThieu << endl;
    return 0;
}

