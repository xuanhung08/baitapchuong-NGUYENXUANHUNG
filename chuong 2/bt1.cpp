#include <iostream>
using namespace std;

int main() {
    float gallon, miles, mpg;
    cout << "Nhap so gallon xang xe co the chua: ";
    cin >> gallon;
    cout << "Nhap so dam xe co the di duoc khi day xang: ";
    cin >> miles;
    mpg = miles / gallon;
    cout << "So dam di duoc tren moi gallon xang la: " << mpg << endl;
    return 0;
}
