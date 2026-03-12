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
    Mahasiswa m; // variabel struct sementara di RAM

    cout << "Masukkan NIM  : ";
    cin >> m.nim;

    cout << "Masukkan Nama : ";
    cin >> m.nama;

    cout << "Masukkan IPK  : ";
    cin >> m.ipk;

    return m; // mengembalikan data yang sudah diinput
}

// function menyimpan data dari RAM ke file
void simpanFile(Mahasiswa m){

    FILE *fp;

    fp = fopen("mahasiswa.txt","a"); // buka file mode append

    // menulis data dengan format tertentu
    fprintf(fp,"%d %s %.2f\n",m.nim,m.nama,m.ipk);

    fclose(fp); // menutup file

    cout << "Data berhasil disimpan\n";
}

// function membaca dan menampilkan isi file
void tampilData(){

    FILE *fp;

    int nim;
    char nama[50];
    float ipk;

    fp = fopen("mahasiswa.txt","r"); // buka file mode read

    cout << "\n=== DATA MAHASISWA ===\n";

    // membaca data sampai akhir file
    while(fscanf(fp,"%d %s %f",&nim,nama,&ipk) != EOF){

        cout << "NIM  : " << nim << endl;
        cout << "Nama : " << nama << endl;
        cout << "IPK  : " << ipk << endl;
        cout << "------------------\n";
    }

    fclose(fp); // menutup file
}

int main(){

    int pilihan;
    Mahasiswa m; // variabel untuk menampung data input

    do{

        cout << "\n=== MENU SISTEM MAHASISWA ===\n";
        cout << "1. Input Data\n";
        cout << "2. Tampilkan Data\n";
        cout << "3. Keluar\n";
        cout << "Pilih : ";
        cin >> pilihan;

        if(pilihan == 1){

            m = inputData(); // input ke RAM
            simpanFile(m);   // simpan ke file

        }

        else if(pilihan == 2){

            tampilData(); // membaca file dan menampilkan

        }

    }while(pilihan != 3);

    return 0;
}