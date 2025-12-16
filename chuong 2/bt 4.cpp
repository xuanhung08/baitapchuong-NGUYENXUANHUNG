#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int main() {
    string thang1, thang2, thang3;
    double mua1, mua2, mua3;
    double trungBinh;
    cout << "Nhap ten thang thu nhat: ";
    cin >> thang1;
    cout << "Nhap luong mua (inches) cua " << thang1 << ": ";
    cin >> mua1;
    cout << "Nhap ten thang thu hai: ";
    cin >> thang2;
    cout << "Nhap luong mua (inches) cua " << thang2 << ": ";
    cin >> mua2;
    cout << "Nhap ten thang thu ba: ";
    cin >> thang3;
    cout << "Nhap luong mua (inches) cua " << thang3 << ": ";
    cin >> mua3;
    trungBinh = (mua1 + mua2 + mua3) / 3;
    cout << fixed << setprecision(2);
    cout << "Luong mua trung binh cua thang "
         << thang1 << ", " << thang2 << ", va " << thang3
         << " la " << trungBinh << " inches." << endl;
    return 0;
}
