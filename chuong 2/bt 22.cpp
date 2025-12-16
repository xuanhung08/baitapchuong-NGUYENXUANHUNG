#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main() {
    double goc;   // Góc tính theo radians
    cout << "Nhap gia tri goc (radians): ";
    cin >> goc;
    double giaTriSin = sin(goc);
    double giaTriCos = cos(goc);
    double giaTriTan = tan(goc);
    cout << fixed << setprecision(4);
    cout << "Sin(goc) = " << giaTriSin << endl;
    cout << "Cos(goc) = " << giaTriCos << endl;
    cout << "Tan(goc) = " << giaTriTan << endl;
    return 0;
}

