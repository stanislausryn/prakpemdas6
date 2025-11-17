#include<iostream>
#include<string>
using namespace std;

class Mobil{
 public:
 string nopol;
 string warna;
 string manufaktur;
 double kecepatan;
 double waktu;
 double jarak;
 Mobil();
 Mobil(string x, string y, string z, double v, double w);
 void displayMessege();
 double ubahSekon(double jam){
   return jam*3600;
 }
 double setWaktu(double w){
   waktu = ubahSekon(w);
   return waktu;
 }
 double ubahKecepatan(double x){
   return x * (1000.0/3600.0);
 }
 double setKecepatan(double x){
   kecepatan = ubahKecepatan(x);
   return kecepatan;
 }
 double hitungJarak(double a, double b){
   jarak = a * b;
   return jarak;
 }
};

Mobil::Mobil(){
 nopol = "";
 warna = "";
 manufaktur = "";
 kecepatan = 0.0;
}

Mobil::Mobil(string x, string y, string z, double v, double w){
 nopol = x;
 warna = y;
 manufaktur = z;
 setKecepatan(v);
 setWaktu(w);
 hitungJarak(waktu, kecepatan);
}

void Mobil::displayMessege(){
 cout << "----------------------------------------" << endl;
 cout << "Nopol\t\t: " << nopol << endl;
 cout << "Warna\t\t: " << warna << endl;
 cout << "Manufaktur\t: " << manufaktur << endl;
 cout << "Kecepatan(m/s)\t: " << kecepatan << endl;
 cout << "Waktu(Detik)\t: " << waktu << endl;
 cout << "Jarak(m)\t: " << jarak << endl;
 cout << "----------------------------------------" << endl;
}

int main(){
 string nopola, warnaa, manufaktura, nopolb, warnab, manufakturb;
 double kecepatana, kecepatanb, waktua, waktub;

 cout << "Mobil 1: " << endl;
 cout << "Nomor Polisi: ";
 getline(cin, nopola);
 cout << "Warna: ";
 getline(cin, warnaa);
 cout << "Manufaktur: ";
 getline(cin, manufaktura);
 cout << "Kecepatan(km/jam): ";
 cin >> kecepatana;
 cout << "Waktu(Jam): ";
 cin >> waktua;
 cin.ignore();
 Mobil mobil_a(nopola, warnaa, manufaktura, kecepatana, waktua);

 cout << "Mobil 2: " << endl;
 cout << "Nomor Polisi: ";
 getline(cin, nopolb);
 cout << "Warna: ";
 getline(cin, warnab);
 cout << "Manufaktur: ";
 getline(cin, manufakturb);
 cout << "Kecepatan(km/jam): ";
 cin >> kecepatanb;
 cout << "Waktu(Jam): ";
 cin >> waktub;
 Mobil mobil_b(nopolb, warnab, manufakturb, kecepatanb, waktub);

 mobil_a.displayMessege();
 mobil_b.displayMessege();

 return 0;
}
