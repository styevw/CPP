#include <iostream>
using namespace std;

void persegi (float sisi, float &luas) {
    luas = sisi * sisi;
}

void lingkaran (float jari, float &luas ) {
    luas = 3.14 * jari * jari;
}

int main ( ) {
    float sisi = 9, jarijari, luaspersegi, luaslingkaran, luasareabiru, *aliasjari;
    aliasjari = &jarijari;
    *aliasjari = sisi/2;
    persegi (sisi, luaspersegi);
    lingkaran (jarijari, luaslingkaran);
    luasareabiru = luaspersegi - luaslingkaran;
    cout << "Luas area biru = " << luasareabiru << endl;
    return 0;
}