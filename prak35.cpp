#include <iostream>
using namespace std;

class MenghitungLuas {
public:
    float persegipanjangkiri(float panjang, float lebar) {
        return panjang * lebar;
    }

    float persegipanjangtengah(float panjang, float lebar) {
        return panjang * lebar;
    }

    float segitiga(float alas, float tinggi) {
        return 0.5 * alas * tinggi;
    }

    float lingkaran(float jarijari) {
        return 3.14 * 2.25;
    }

    float hitungluastotal(float luas1, float luas2, float luas3, float luas4) {
        return luas1 + luas2 + luas3 - luas4;
    }
};

int main() {
    cout << "Menghitung luas total bagian coklat" << endl;

    MenghitungLuas luas;

    float luaspersegipanjangkiri = luas.persegipanjangkiri(2, 6);
    float luaspersegipanjangtengah = luas.persegipanjangtengah(5, 3);
    float luassegitiga = luas.segitiga(4, 3);
    float luaslingkaran = luas.lingkaran(2.25);
    
    float luastotal = luas.hitungluastotal(luaspersegipanjangkiri, luaspersegipanjangtengah, luassegitiga, luaslingkaran);

    cout << "Luas total bagian coklat adalah: " << luastotal << " cm^2" << endl;

    return 0;
}