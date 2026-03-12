#include <iostream>
#include <cstdio>       // Library file by C style
#include <stdio.h>      // Library file by C++ style
#include <string>

using namespace std;

struct Mahasiswa {
    int nim;
    char nama[50];
    float nilai;
};

// Input File
void inputDanSimpanTeks() {
    Mahasiswa m;
    FILE *file = fopen("data_input.txt", "a"); // Mode 'a' agar data baru menambah di bawah

    if (file == NULL) {
        cout << "Gagal membuka file!" << endl;
        return;
    }

    // Input manual seperti biasa
    cout << "--- INPUT DATA MAHASISWA (TEXT) ---" << endl;
    cout << "Masukkan NIM   : ";
        cin >> m.nim;
            cin.ignore();
    cout << "Masukkan Nama  : "; 
        cin.getline(m.nama, 50);
    cout << "Masukkan Nilai : "; 
        cin >> m.nilai;

    // Menulis ke file (Formatted)
    fprintf(file, "%d %s %.2f\n", m.nim, m.nama, m.nilai);
    
    fclose(file);
    cout << "Data berhasil disimpan ke data_input.txt\n\n";
}

// Fungsi untuk Membaca dari File dan Tampilkan ke Layar
void bacaDanTampilkanTeks() {
    FILE *file = fopen("data_input.txt", "r"); // Mode 'r' untuk read only

    // Untuk pengecek-an file berhasil dibuka atau tidak
    if (file == NULL) {
        cout << "File belum ada. Silakan input data dulu." << endl;
        return;
    }

    int nim;
    char nama[50];
    float nilai;

    cout << "--- ISI FILE SAAT INI ---" << endl;
    cout << "NIM\tNama\tNilai" << endl;
    cout << "----------------------------" << endl;

    // Membaca dari file dan menampilkan dengan cout
    while (fscanf(file, "%d %s %f", &nim, nama, &nilai) != EOF) {  // Jika file dibaca belum sampai End Of File (EOF) maka akan terus membaca
        cout << nim << "\t" << nama << "\t" << nilai << endl;       // Output yang muncul di program
    }

    fclose(file);
    cout << "----------------------------\n";
}

int main() {
    int pilihan;
    
    do {
        cout << "1. Input Data Baru\n";
        cout << "2. Lihat Semua Data\n";
        cout << "3. Keluar\n";
        cout << "Pilih menu: "; 
            cin >> pilihan;

        switch(pilihan) {
            case 1: 
                inputDanSimpanTeks(); break;
            case 2: 
                bacaDanTampilkanTeks(); break;
            case 3: 
                cout << "Program selesai."; break;
            default: 
                cout << "Pilihan salah!";
        }
    } while (pilihan != 3);

    return 0;
}