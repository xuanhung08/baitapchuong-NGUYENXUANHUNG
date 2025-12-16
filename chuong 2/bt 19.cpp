#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main() {
    double loan;        
    double annualRate;    
    double monthlyRate;   
    int payments;        
    double monthlyPayment;
    double totalPaid;
    double interestPaid;
    cout << "Nhap so tien vay: ";
    cin >> loan;
    cout << "Nhap lai suat hang nam (theo %): ";
    cin >> annualRate;
    cout << "Nhap so lan thanh toan: ";
    cin >> payments;
    monthlyRate = (annualRate / 100) / 12;
    monthlyPayment = (monthlyRate * pow(1 + monthlyRate, payments) * loan) /
                     (pow(1 + monthlyRate, payments) - 1);
    totalPaid = monthlyPayment * payments;
    interestPaid = totalPaid - loan;
    cout << fixed << setprecision(2);
    cout << "\nLoan Amount:          $" << setw(10) << loan << endl;
    cout << "Monthly Interest Rate:" << setw(10) << annualRate / 12 << "%" << endl;
    cout << "Number of Payments:   " << setw(10) << payments << endl;
    cout << "Monthly Payment:      $" << setw(10) << monthlyPayment << endl;
    cout << "Amount Paid Back:     $" << setw(10) << totalPaid << endl;
    cout << "Interest Paid:        $" << setw(10) << interestPaid << endl;
    return 0;
}

