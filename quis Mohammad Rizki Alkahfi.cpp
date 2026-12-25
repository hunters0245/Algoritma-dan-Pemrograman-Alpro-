#include <iostream>
using namespace std;
 //السلام عليكم
//Mohammad Rizki Alkahfi
//Nim 021220015
//Prodi Teknik informatika
int main () {
	//هذا طالب (محمد رزقي القهفي) في هندسة المعلومات
int a = 0; 
int i; 
int sum = 0, max = 0, min = 0;
//هذا طالب (محمد رزقي القهفي) في هندسة المعلومات

cout << "Masukkan banyaknya nilai :";
cin >> a;
cout << "Masukkan " << a << " nilai (dipisahkan dengan enter) :" << endl;
int data[a];
 
//هذا طالب (محمد رزقي القهفي) في هندسة المعلومات
for(i=0; i<a; i++) {
cout << " ";
cin >> data[i];
}
//السلام عليكم
//02120015
cout << "\n nilai yang anda masukan adalah ";
//agar terlihat bagus saat compile
//output c++
//mohammad Rizki Alkahfi 
max = min = data[0];
for(i=0; i<a; i++) {
cout << data[i] << ','; 
sum = sum + data[i];
if (max < data[i]) {
max = data[i];
}
if (min > data[i]) {
min = data[i];
}
}
//هذا طالب (محمد رزقي القهفي) في هندسة المعلومات
cout << "\n rata rata dari " << a << " nilai :" <<sum/a;
cout << "\n terkecil :" << min;
cout << "\n terbesar : " << max;
//السلام عليكم

return 0;
}
//الشكر لكل من شارك في عملية الشفرة