#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
    int so1, so2, tong;
    char phimBatKy;
    srand(time(0));
    so1 = rand() % 1000;
    so2 = rand() % 1000;
    tong = so1 + so2;
    cout << "  " << so1 << endl;
    cout << "+ " << so2 << endl;
    cout << "-----" << endl;
    cout << "Nhan phim bat ky de xem dap an...";
    cin >> phimBatKy;
    cout << "\n  " << so1 << endl;
    cout << "+ " << so2 << endl;
    cout << "-----" << endl;
    cout << "  " << tong << endl;
    return 0;
}

