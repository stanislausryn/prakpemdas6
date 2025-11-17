#include <iostream>
using namespace std;

class Buku {
public:
    int jumlahLembar;

    Buku(int lembar) {
        jumlahLembar = lembar;
    }

    int totalHalaman() {
        return jumlahLembar * 2;
    }
};

class Mahasiswa {
public:
    int kataPerHari;
    double halamanPerHari;

    Mahasiswa(int kata, double halaman) {
        kataPerHari = kata;
        halamanPerHari = halaman;
    }

    double waktuHabis(Buku b) {
        return b.totalHalaman() / halamanPerHari;
    }
};

int main() {
    Buku bukuA(50);
    Mahasiswa A(100, 0.5);

    double lama = A.waktuHabis(bukuA);
    cout << "Waktu yang dibutuhkan: " << lama << " hari\n";
}

