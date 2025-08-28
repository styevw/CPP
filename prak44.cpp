#include <iostream>
using namespace std;

int main() {
    int m = 2, n = 2, o = 2;
    int arr1[m][m][o] = {
        {{1, 2}, {3, 4}},
        {{5, 6}, {7, 8}}
    };

    int arr2[m][n][o] = {
        {{10, 20}}, {{30, 40}},
        {{50, 60}}, {{70, 80}}
};

    int arr3[m][n][o] = {
        {{10, 20}}, {{30, 40}},
        {{50, 60}}, {{70, 80}}
    };

    for(int i = 0; i<m; i++){
        for(int j = 0; j<n; j++){
            for(int k = 0; k<o; k++){
                arr3[i][j][k] = arr1[i][j][k] + arr2[i][j][k];
            }
        }
    }

    for(int i = 0; i<m; i++){
        for(int j = 0; j<n; j++){
            for(int k = 0; k<o; k++){
                cout<<"arr3 indeks "<<i<<" "<<j<<" "<<k<<endl;
                cout<<"berisi nilai: "<<arr3[i][j][k]<<endl;
            }
        }
    }
}