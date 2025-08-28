#include <iostream>
using namespace std;

int main () {
    int angka [5] = {6, 5, 6, 12, 90};

    cout << "Nilai di dalam array adalah: ";

    for (const int &n : angka) {
        cout << n << "  ";
    }

    return 0;
}