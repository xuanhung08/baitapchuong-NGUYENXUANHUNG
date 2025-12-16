#include <iostream>
using namespace std;
int main() {
    int soBanhDaAn;
    double caloriesMoiKhauPhan = 300.0;
    double khauPhanMoiTui = 10.0;
    double banhMoiTui = 30.0;
    double banhMoiKhauPhan;
    double tongCalories;
    banhMoiKhauPhan = banhMoiTui / khauPhanMoiTui;
    cout << "Nhap so luong banh da an: ";
    cin >> soBanhDaAn;
    tongCalories = (soBanhDaAn / banhMoiKhauPhan) * caloriesMoiKhauPhan;
    cout << "Tong so calories da tieu thu: "
         << tongCalories << " calories" << endl;
    return 0;
}

