#include <iostream>
using namespace std;

void KembaliArr (int *arr, int jumlah_data) {
    int *awal = arr;
    int *akhir = arr + jumlah_data - 1;

    while (awal < akhir) {
        int tukar = *awal;   
        *awal = *akhir;      
        *akhir = tukar;      

        awal++;             
        akhir--;             
    }
}  

int main() {
    const int jumlah_data = 7;
    int arr[jumlah_data];
// NIM Ganjil
    for (int i = 0; i < jumlah_data; i++) {
        arr[i] = (i + 1) * 3;
    }

    cout << "Array sebelum dibalik: ";
    for (int i = 0; i < jumlah_data; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    KembaliArr(arr, jumlah_data);

    cout << "Array sesudah dibalik: ";
    for (int i = 0; i < jumlah_data; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}