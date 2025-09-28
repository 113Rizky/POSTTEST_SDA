#include <iostream>
#include <string>
using namespace std;

struct Item {
    string namaItem;
    int jumlah;
    string tipe;
    Item* next;
    Item* prev;
};

Item* head = NULL;
Item* tail = NULL;

void tambahItem(string nama, string tipe, int jumlahAwal) {
    Item* baru = new Item;
    baru->namaItem = nama;
    baru->tipe = tipe;
    baru->jumlah = jumlahAwal;
    baru->next = NULL;
    baru->prev = NULL;

    if (head == NULL) {
        head = tail = baru;
    } else {
        tail->next = baru;
        baru->prev = tail;
        tail = baru;
    }
    cout << ">> Item " << nama << " ditambah! Jumlah awal: " << jumlahAwal << endl;
}

void sisipItem(string nama, string tipe, int jumlahAwal, int posisi) {
    Item* baru = new Item;
    baru->namaItem = nama;
    baru->tipe = tipe;
    baru->jumlah = jumlahAwal;
    baru->next = NULL;
    baru->prev = NULL;

    if (posisi == 1 || head == NULL) {
        baru->next = head;
        if (head != NULL) head->prev = baru;
        head = baru;
        if (tail == NULL) tail = baru;
    } else {
        Item* temp = head;
        int count = 1;
        while (temp->next != NULL && count < posisi - 1) {
            temp = temp->next;
            count++;
        }
        baru->next = temp->next;
        baru->prev = temp;
        if (temp->next != NULL) temp->next->prev = baru;
        temp->next = baru;
        if (baru->next == NULL) tail = baru;
    }
    cout << ">> Item " << nama << " disisipkan di posisi " << posisi << endl;
}

void hapusItemTerakhir() {
    if (head == NULL) {
        cout << "!! Inventory kosong, ga ada yg dihapus." << endl;
        return;
    }
    if (head == tail) {
        cout << ">> Hapus item: " << head->namaItem << endl;
        delete head;
        head = tail = NULL;
    } else {
        cout << ">> Hapus item: " << tail->namaItem << endl;
        Item* temp = tail;
        tail = tail->prev;
        tail->next = NULL;
        delete temp;
    }
}

void gunakanItem(string nama) {
    if (head == NULL) {
        cout << "!! Inventory kosong!" << endl;
        return;
    }
    Item* temp = head;

    while (temp != NULL && temp->namaItem != nama) {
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
        if (temp == head && temp == tail) {
            head = tail = NULL;
        } else if (temp == head) {
            head = head->next;
            head->prev = NULL;
        } else if (temp == tail) {
            tail = tail->prev;
            tail->next = NULL;
        } else {
            temp->prev->next = temp->next;
            temp->next->prev = temp->prev;
        }
        delete temp;
    }
}

void tampilkanInventory() {
    if (head == NULL) {
        cout << "!! Inventory kosong bro." << endl;
        return;
    }
    cout << "\n=== LIST INVENTORY (depan -> belakang) ===" << endl;
    Item* temp = head;
    int i = 1;
    while (temp != NULL) {
        cout << i++ << ". " << temp->namaItem 
             << " | Jumlah: " << temp->jumlah 
             << " | Tipe: " << temp->tipe << endl;
        temp = temp->next;
    }
}

void tampilkanInventoryBelakang() {
    if (tail == NULL) {
        cout << "!! Inventory kosong bro." << endl;
        return;
    }
    cout << "\n=== LIST INVENTORY (belakang -> depan) ===" << endl;
    Item* temp = tail;
    int i = 1;
    while (temp != NULL) {
        cout << i++ << ". " << temp->namaItem 
             << " | Jumlah: " << temp->jumlah 
             << " | Tipe: " << temp->tipe << endl;
        temp = temp->prev;
    }
}

// Cari item berdasarkan nama
void detailItem(string nama) {
    if (head == NULL) {
        cout << "!! Inventory kosong." << endl;
        return;
    }
    Item* temp = head;
    while (temp != NULL && temp->namaItem != nama) {
        temp = temp->next;
    }
    if (temp == NULL) {
        cout << "!! Item " << nama << " tidak ditemukan." << endl;
    } else {
        cout << "\n=== DETAIL ITEM ===" << endl;
        cout << "Nama Item : " << temp->namaItem << endl;
        cout << "Jumlah    : " << temp->jumlah << endl;
        cout << "Tipe      : " << temp->tipe << endl;
    }
}

int main() {
    int pilihan;
    string nama, tipe;
    int jumlahAwal = 13; // NIM 113
    int posisiSisip = 4; // digit terakhir 3 + 1 = 4

    do {
        cout << "\n====== GAME INVENTORY (Double Linked List) ======" << endl;
        cout << "Rizky - 2409106113" << endl;
        cout << "1. Tambah Item Baru" << endl;
        cout << "2. Sisipkan Item" << endl;
        cout << "3. Hapus Item Terakhir" << endl;
        cout << "4. Gunakan Item" << endl;
        cout << "5. Tampilkan Inventory (depan -> belakang)" << endl;
        cout << "6. Tampilkan Inventory (belakang -> depan)" << endl;
        cout << "7. Detail Item (berdasarkan nama)" << endl;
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
            case 6:
                tampilkanInventoryBelakang();
                break;
            case 7:
                cout << "Masukkan nama item: ";
                cin >> nama;
                detailItem(nama);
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
