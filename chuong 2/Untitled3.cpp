#include <iostream>
#include <iomanip>
using namespace std ;
int main (){
	//Bu?c 1: Khai báo 5 bi?n Diem, bi?n TrungBinh.
	int a , b , c , d , f ,g;
	float trungbinhcong ;
//	Bu?c 2: Nh?p vào 5 d?u di?m c?a 5 nam bi?n Diem.
	cout << "diem 1 : " ;
	cin >> a ;
	cout << "diem 2 : " ;
	cin >> b ;
	cout << "diem 3 : " ;
	cin >> c ;
	cout << "diem 4 : " ;
	cin >> d ;
	cout << "diem 5 : " ;
	cin >> f ; 
	cout << "diem 6: " ;
	cin >> g ; 
//  Bu?c 3: Tính di?m trung bình 
//		TrungBinh = (Diem1 + Diem2 + Diem3 + Diem4 + Diem 5)/5;
	trungbinhcong = (float) (a+b+c+d+f)/6 ;
//	Bu?c 4: In k?t qu? TrungBinh ra màn hình.
	cout << "diem trung binh cong : " << setprecision(7)<<trungbinhcong ;
	return 0;
}
