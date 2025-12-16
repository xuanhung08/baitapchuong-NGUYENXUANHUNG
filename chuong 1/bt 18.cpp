#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main() {
    double principal;   
    double rate;        
    int times;         
    double amount;      
    double interest;   
    cout << "Nhap tien goc: ";
    cin >> principal;
    cout << "Nhap lai suat (theo %): ";
    cin >> rate;
    cout << "Nhap so lan lai gop trong nam: ";
    cin >> times;
    rate = rate / 100;
    amount = principal * pow(1 + rate / times, times);
    interest = amount - principal;
    cout << fixed << setprecision(2);
    cout << "\nInterest Rate:       " << rate * 100 << "%" << endl;
    cout << "Times Compounded:    " << times << endl;
    cout << "Principal:           $" << setw(10) << principal << endl;
    cout << "Interest:            $" << setw(10) << interest << endl;
    cout << "Amount in Savings:   $" << setw(10) << amount << endl;
    return 0;
}

