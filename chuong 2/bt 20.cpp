#include <iostream>
#include <cmath>
#include <iomanip> // 
using namespace std;
int main() {
    const double DIEN_TICH_MOT_MIENG = 14.125; 
    double duong_kinh;     
    double ban_kinh;       
    double dien_tich_pizza; 
    double so_mieng_cat_chua_lam_tron;
    int so_mieng_cat_hop_ly;        
    cout << "--- Chuong trinh tinh so luong mieng pizza cat duoc ---" << endl;
    cout << "Nhap vao **duong kinh** cua chiec pizza (don vi: inches): ";
    while (!(cin >> duong_kinh) || duong_kinh <= 0) {
        cout << "Loi: Duong kinh phai la mot so duong. Vui long nhap lai: ";
        cin.clear();
        cin.ignore(10000, '\n');
    }
    cout << fixed << setprecision(1); 
    cout << "\n--- Ket qua tinh toan ---" << endl;
    cout << "1. Duong kinh Pizza (d): " << duong_kinh << " inches" << endl;
    cout << "2. Ban kinh Pizza (r): " << ban_kinh << " inches" << endl;
    cout << "3. Dien tich Pizza (Area = pi*r^2): " << dien_tich_pizza << " inches vuong" << endl;
    cout << "\n4. So luong mieng cat Tinh toan (Area / 14.125): " 
         << so_mieng_cat_chua_lam_tron << " mieng" << endl;
    cout << "\n*** Thong bao ***" << endl;
    cout << "=> So luong mieng cat nen duoc thuc hien: " 
         << so_mieng_cat_hop_ly << " mieng." << endl;
    return 0;
}
