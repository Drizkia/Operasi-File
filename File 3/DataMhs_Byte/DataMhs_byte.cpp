#include <iostream>
#include <cstdio>
using namespace std;

// struct untuk menyimpan data mahasiswa
struct Mahasiswa{
    int nim;
    char nama[50];
    float ipk;
};

// function input data user ke RAM
Mahasiswa inputData(){

    Mahasiswa m; // variabel sementara di RAM

    cout << "Masukkan NIM  : ";
    cin >> m.nim;

    cout << "Masukkan Nama : ";
    cin >> m.nama;

    cout << "Masukkan IPK  : ";
    cin >> m.ipk;

    return m; // mengembalikan struct ke main
}

// function menyimpan struct ke file binary
void simpanFile(Mahasiswa m){

    FILE *fp;

    fp = fopen("mahasiswa.dat","ab"); 
    // membuka file binary mode append

    fwrite(&m,sizeof(m),1,fp); 
    // menulis 1 struct ke file dalam bentuk byte

    fclose(fp); 
    // menutup file

    cout << "Data berhasil disimpan\n";
}

// function membaca file binary dan menampilkan data
void tampilData(){

    FILE *fp;
    Mahasiswa m; // variabel untuk membaca data

    fp = fopen("mahasiswa.dat","rb"); 
    // membuka file binary mode read

    cout << "\n=== DATA MAHASISWA ===\n";

    // membaca file sampai habis
    while(fread(&m,sizeof(m),1,fp)){

        cout << "NIM  : " << m.nim << endl;
        cout << "Nama : " << m.nama << endl;
        cout << "IPK  : " << m.ipk << endl;
        cout << "-----------------\n";
    }

    fclose(fp); 
    // menutup file
}

int main(){

    int pilihan;
    Mahasiswa m; // variabel untuk menampung input

    do{

        cout << "\n=== MENU SISTEM MAHASISWA ===\n";
        cout << "1. Input Data\n";
        cout << "2. Tampilkan Data\n";
        cout << "3. Keluar\n";
        cout << "Pilih : ";
        cin >> pilihan;

        if(pilihan == 1){

            m = inputData(); // input ke RAM
            simpanFile(m);   // simpan ke file binary

        }

        else if(pilihan == 2){

            tampilData(); // membaca file binary

        }

    }while(pilihan != 3);

    return 0;
}