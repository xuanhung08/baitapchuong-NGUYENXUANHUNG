#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    double C, F;
    cout << "Nhap nhiet do Celsius: ";
    cin >> C;
    F = C * 9 / 5 + 32;
    cout << fixed << setprecision(2);
    cout << "Nhiet do Fahrenheit tuong ung la: " << F << endl;
    return 0;
}
