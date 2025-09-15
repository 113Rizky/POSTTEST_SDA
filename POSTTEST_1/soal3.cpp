#include <iostream>
using namespace std;

struct Mahasiswa {
    string nama;
    string nim;
    double ipk;
};

int main() {
    const int jumlahMahasiswa = 5;

    Mahasiswa mhs[jumlahMahasiswa] = {
        {"Rizky", "2409106113", 5},
        {"Rifqi", "2409106112", 3},
        {"Ikhsan", "2409106118", 3.5},
        {"Farras", "2409106092", 3.7},
        {"Habibi", "2409106104", 3.6}
    };

    // Mencari mahasiswa dengan IPK tertinggi
    int indeksTertinggi = 0;
    for (int i = 1; i < jumlahMahasiswa; i++) {
        if (mhs[i].ipk > mhs[indeksTertinggi].ipk) {
            indeksTertinggi = i;
        }
    }

    cout << "Data Mahasiswa:" << endl;
    for (int i = 0; i < jumlahMahasiswa; i++) {
        cout << mhs[i].nama << " | " << mhs[i].nim << " | " << mhs[i].ipk << endl;
    }

    cout << "Mahasiswa dengan IPK tertinggi:" << endl;
    cout << "Nama : " << mhs[indeksTertinggi].nama << endl;
    cout << "NIM  : " << mhs[indeksTertinggi].nim << endl;
    cout << "IPK  : " << mhs[indeksTertinggi].ipk << endl;

    return 0;
}
