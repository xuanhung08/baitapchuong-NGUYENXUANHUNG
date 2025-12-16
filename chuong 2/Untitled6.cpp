// nhap vao ten sinh vien 
//dia chi
//tuoi
//in ra man hinh thong tin cua sinh vien

 #include <iostream>
 #include <string>
 using namespace std;
 int main (){
 	string ten, diachi;
 	int tuoi;
 	cout << "Nhap ten sinh vien : ";
 	getline (cin, ten);
 	cout << "Tuoi :";
 	cin >> tuoi;
 	cout << "Nhap dia chi sinh vien : ";
 	cin.ignore();
 	getline (cin, diachi) ;
 	cout << "Ten la :" << ten  << "Dia chi tai :" << diachi << "Tuoi :" << tuoi; 
 	return 0;
 }
