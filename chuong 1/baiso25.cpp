#include <iostream>
#include <string> 
using namespace std;

int main() {
    string name;       // Tên
    int age;           // Tuổi
    string city;       // Thành phố
    string college;    // ten truong dai hoc
    string profession; // nghe nghiep va chuye mon
    string animal;     // Loài vật
    string petName;    // Tên thú cưng


    cout << "Nhap ten cua ban: ";
    getline(cin, name);

    cout << "Nhap tuoi cua ban: ";
    cin >> age;
  
    cin.ignore(); 

    cout << "Nhap ten thanh pho: ";
    getline(cin, city);

    cout << "Nhap ten truong dai hoc: ";
    getline(cin, college);

    cout << "Nhap linh vuc chuyen mon: ";
    getline(cin, profession);

    cout << "Nhap loai dong vat: ";
    getline(cin, animal);

    cout << "Nhap ten thu cung: ";
    getline(cin, petName);

    // 3. Hiển thị câu chuyện
    // Ghép các biến vào chuỗi văn bản mẫu
    cout << "\n--- CAU CHUYEN CUA BAN ---\n" << endl;
    
    cout << "There once was a person named " << name << " who lived in " << city << ". ";
    cout << "At the age of " << age << ", " << name << " went to college at " << college << ". ";
    cout << name << " graduated and went to work as a " << profession << ". ";
    cout << "Then, " << name << " adopted a(n) " << animal << " named " << petName << ". ";
    cout << "They both lived happily ever after!" << endl;

    return 0;
}