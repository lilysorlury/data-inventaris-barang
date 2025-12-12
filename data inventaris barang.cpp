#include <iostream>
#include <string>

using namespace std;

struct Barang {
    int idBarang;
    string namaBarang;
    int jumlahBarang;
};

const int MAX_BARANG = 50;  // Maksimum jumlah barang
Barang inventaris[MAX_BARANG];  // Array untuk menyimpan data barang
int jumlahBarang = 0;  // Variabel untuk menyimpan jumlah barang yang telah diinputkan

// Fungsi untuk input data barang
void inputBarang() {
    if (jumlahBarang < MAX_BARANG) {
        cout << "Masukkan ID Barang: ";
        cin >> inventaris[jumlahBarang].idBarang;
        cin.ignore();  // Membersihkan newline karakter setelah input ID

        cout << "Masukkan Nama Barang: ";
        getline(cin, inventaris[jumlahBarang].namaBarang);

        cout << "Masukkan Jumlah Barang: ";
        cin >> inventaris[jumlahBarang].jumlahBarang;

        jumlahBarang++;  // Menambah jumlah barang yang sudah diinput
        cout << "Data barang berhasil dimasukkan.\n";
    }
    else {
        cout << "Maaf, kapasitas inventaris penuh. Tidak bisa menambah data barang.\n";
    }
}

// Fungsi untuk melihat seluruh data barang
void viewBarang() {
    if (jumlahBarang == 0) {
        cout << "Inventaris barang kosong.\n";
    }
    else {
        cout << "\nData Inventaris Barang:\n";
        cout << "ID Barang\tNama Barang\tJumlah Barang\n";
        for (int i = 0; i < jumlahBarang; i++) {
            cout << inventaris[i].idBarang << "\t\t"
                << inventaris[i].namaBarang << "\t\t"
                << inventaris[i].jumlahBarang << endl;
        }
    }
}

// Fungsi untuk menampilkan menu
void tampilkanMenu() {
    cout << "\nMenu:\n";
    cout << "1. Input Data Barang\n";
    cout << "2. View Data Barang\n";
    cout << "3. Exit\n";
    cout << "Pilih menu (1/2/3): ";
}

int main() {
    int pilihan;
    do {
        tampilkanMenu();
        cin >> pilihan;

        switch (pilihan) {
        case 1:
            inputBarang();
            break;
        case 2:
            viewBarang();
            break;
        case 3:
            cout << "Terima kasih, program selesai.\n";
            break;
        default:
            cout << "Pilihan tidak valid. Coba lagi.\n";
        }
    } while (pilihan != 3);

    return 0;
}
