#include <iostream>
#include <string>
using namespace std;

struct Item {
    string namaItem;
    int jumlah;
    string tipe;
    Item* next;
};

Item* head = NULL;

void tambahItem(string nama, string tipe, int jumlahAwal) {
    Item* baru = new Item;
    baru->namaItem = nama;
    baru->tipe = tipe;
    baru->jumlah = jumlahAwal;
    baru->next = NULL;

    if (head == NULL) {
        head = baru;
    } else {
        Item* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = baru;
    }
    cout << ">> Item " << nama << " ditambah! Jumlah awal: " << jumlahAwal << endl;
}

void sisipItem(string nama, string tipe, int jumlahAwal, int posisi) {
    Item* baru = new Item;
    baru->namaItem = nama;
    baru->tipe = tipe;
    baru->jumlah = jumlahAwal;
    baru->next = NULL;

    if (posisi == 1 || head == NULL) {
        baru->next = head;
        head = baru;
    } else {
        Item* temp = head;
        int count = 1;
        while (temp->next != NULL && count < posisi - 1) {
            temp = temp->next;
            count++;
        }
        baru->next = temp->next;
        temp->next = baru;
    }
    cout << ">> Item " << nama << " disisipkan di posisi " << posisi << endl;
    cout << "[DEBUG] posisi sisip: " << posisi << endl; 
}

void hapusItemTerakhir() {
    if (head == NULL) {
        cout << "!! Inventory kosong, ga ada yg dihapus." << endl;
        return;
    }
    if (head->next == NULL) {
        cout << ">> Hapus item: " << head->namaItem << endl;
        delete head;
        head = NULL;
        return;
    }
    Item* temp = head;
    while (temp->next->next != NULL) {
        temp = temp->next;
    }
    cout << ">> Hapus item: " << temp->next->namaItem << endl;
    delete temp->next;
    temp->next = NULL;
}

void gunakanItem(string nama) {
    if (head == NULL) {
        cout << "!! Inventory kosong!" << endl;
        return;
    }
    Item* temp = head;
    Item* prev = NULL;

    while (temp != NULL && temp->namaItem != nama) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        cout << "!! Item " << nama << " ga ketemu di inventory." << endl;
        return;
    }

    temp->jumlah -= 1;
    cout << ">> Gunakan 1 " << temp->namaItem << ". Sisa: " << temp->jumlah << endl;

    if (temp->jumlah <= 0) {
        cout << ">> Item " << temp->namaItem << " habis, jadi dihapus dari inventory." << endl;
        if (prev == NULL) {
            head = temp->next;
        } else {
            prev->next = temp->next;
        }
        delete temp;
    }
}

// tampilkan isi inventory
void tampilkanInventory() {
    if (head == NULL) {
        cout << "!! Inventory kosong bro." << endl;
        return;
    }
    cout << "\n=== LIST INVENTORY ===" << endl;
    Item* temp = head;
    int i = 1;
    while (temp != NULL) {
        cout << i++ << ". " << temp->namaItem 
             << " | Jumlah: " << temp->jumlah 
             << " | Tipe: " << temp->tipe << endl;
        temp = temp->next;
    }
}

int main() {
    int pilihan;
    string nama, tipe;
    int jumlahAwal = 13; // NIM 113
    int posisiSisip = 4; // digit terakhir 3 + 1 = 4

    do {
        cout << "\n====== GAME INVENTORY ======" << endl;
        cout << "Rizky - 2409106113" << endl;
        cout << "1. Tambah Item Baru" << endl;
        cout << "2. Sisipkan Item" << endl;
        cout << "3. Hapus Item Terakhir" << endl;
        cout << "4. Gunakan Item" << endl;
        cout << "5. Tampilkan Inventory" << endl;
        cout << "0. Keluar" << endl;
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                cout << "Nama item: ";
                cin >> nama;
                cout << "Tipe item: ";
                cin >> tipe;
                tambahItem(nama, tipe, jumlahAwal);
                break;
            case 2:
                cout << "Nama item: ";
                cin >> nama;
                cout << "Tipe item: ";
                cin >> tipe;
                sisipItem(nama, tipe, jumlahAwal, posisiSisip);
                break;
            case 3:
                hapusItemTerakhir();
                break;
            case 4:
                cout << "Item yg mau dipakai: ";
                cin >> nama;
                gunakanItem(nama);
                break;
            case 5:
                tampilkanInventory();
                break;
            case 0:
                cout << "Keluar dari program..." << endl;
                break;
            default:
                cout << "Pilihan ga valid!" << endl;
        }
    } while (pilihan != 0);

    return 0;
}