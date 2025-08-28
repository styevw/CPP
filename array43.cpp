#include <iostream>
using namespace std;

class Arraysaya{
    public:
        void tampilArray(int *arr, int baris, int kolom){
            for (int i =0; i<baris; i++){
                for (int j=0; j<kolom; j++){
                    cout <<*((arr+i*kolom)+j)<<" ";
                }
                cout<<"\n";
            }
        }
};

int main () {
    int baris = 2, kolom = 2;
    int arr[baris][kolom] = {{1, 2}, {3, 4}};
    Arraysaya arrayku;
    arrayku.tampilArray((int *)arr, baris, kolom);
}