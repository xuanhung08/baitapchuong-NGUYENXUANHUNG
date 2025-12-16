#include <iostream>
using namespace std;

int main() {
    // Khai báo biến
    // Sử dụng double cho các kích thước để nhập được số thập phân
    double R, E, S;
    int V; // Số lượng cây nho là số nguyên

    // 1. Nhập chiều dài của hàng
    cout << "Nhap chieu dai cua hang (feet): ";
    cin >> R;

    // 2. Nhập khoảng không gian được sử dụng bởi cụm cuối
    cout << "Nhap khoang khong gian cua cum cuoi tru (feet): ";
    cin >> E;

    // 3. Nhập khoảng cách giữa các dây leo
    cout << "Nhap khoang cach giua cac day leo (feet): ";
    cin >> S;

    // 4. Tính toán theo công thức V = (R - 2E) / S
    // Kết quả sẽ được ép kiểu về int để lấy số nguyên (bỏ phần thập phân)
    V = (int)((R - 2 * E) / S);

    // 5. Hiển thị kết quả
    cout << "So luong nho se phu hop trong hang la: " << V << " cay." << endl;

    return 0;
}