#include <iostream>
using namespace std;

int main() {
    const int ukuran = 3;
    int matriks[ukuran][ukuran];

    // Matriks
    int nilai = 1;
    for (int i = 0; i < ukuran; i++) {
        for (int j = 0; j < ukuran; j++) {
            matriks[i][j] = nilai++;
        }
    }

    // Hitung jumlah diagonal utama
    int jumlahDiagonalUtama = 0;
    for (int i = 0; i < ukuran; i++) {
        jumlahDiagonalUtama += matriks[i][i];
    }

    // Hitung jumlah diagonal sekunder
    int jumlahDiagonalSekunder = 0;
    for (int i = 0; i < ukuran; i++) {
        jumlahDiagonalSekunder += matriks[i][ukuran - 1 - i];
    }

    int total = jumlahDiagonalUtama + jumlahDiagonalSekunder;

    cout << "Matriks 3x3:" << endl;
    for (int i = 0; i < ukuran; i++) {
        for (int j = 0; j < ukuran; j++) {
            cout << matriks[i][j] << " ";
        }
        cout << endl;
    }

    cout << "Jumlah diagonal utama = " << jumlahDiagonalUtama << endl;
    cout << "Jumlah diagonal sekunder = " << jumlahDiagonalSekunder << endl;
    cout << "Total = " << total << endl;

    return 0;
}
