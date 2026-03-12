#include <iostream>
#include <fstream>
#include <stdio.h>
using namespace std;

struct Mahasiswa {
    string nim;
    string nama;
    string jurusan;
};

// function input user
Mahasiswa inputData() {
    Mahasiswa m;

    cout << "Masukkan NIM     : ";
        cin >> m.nim;
            cin.ignore();

    cout << "Masukkan Nama    : ";
        getline(cin, m.nama);

    cout << "Masukkan Jurusan : ";
        getline(cin, m.jurusan);

    return m;
}

// function menulis ke file
void tulisFile(Mahasiswa m) {
    ofstream file("data_mahasiswa.txt", ios::app); // ios::app = 'a'

    file << m.nim << "|" << m.nama << "|" << m.jurusan << endl;

    file.close();

    cout << "Data berhasil disimpan!\n";
}

// function output / membaca file
void tampilData() {
    ifstream file("data_mahasiswa.txt");
    string baris;

    cout << "\n=== DATA MAHASISWA ===\n";

    while(getline(file, baris)) {
        cout << baris << endl;
    }

    file.close();
}

int main() {
    int pilihan;

    do {
        cout << "\n=== MENU ===\n";
        cout << "1. Input Data\n";
        cout << "2. Tampilkan Data\n";
        cout << "3. Keluar\n";
        cout << "Pilih: ";
        cin >> pilihan;

        if(pilihan == 1) {
            Mahasiswa m = inputData();
            tulisFile(m);
        }
        else if(pilihan == 2) {
            tampilData();
        }

    } while(pilihan != 3);
    return 0;
}