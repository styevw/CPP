#include <iostream>
using namespace std;
float luas;

float cariluas(float tinggi, float alas) {
    float luas = (tinggi * alas)/2;
    return luas;
}

int main () {
    float tinggiSegitiga;
    float alasSegitiga;
    float luasSegitiga;

    cout << "Masukkan tinggi segitiga"<<endl;
    cin >> tinggiSegitiga;

    cout << "Masukkan tinggi segitiga"<<endl;
    cin >> alasSegitiga;

    luasSegitiga = cariluas(tinggiSegitiga, alasSegitiga);
    cout << "Luas segitiga adalah : " << luasSegitiga << endl;
    return 0;
}