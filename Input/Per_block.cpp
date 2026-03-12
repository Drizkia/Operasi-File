#include <iostream>
#include <cstdio>
using namespace std;

struct Mahasiswa {
    int nim;
    char nama[50];
};

int main() {
    FILE *fp;
    Mahasiswa m1 = {101, "Dimas"};
    Mahasiswa m2;

    fp = fopen("data.dat", "wb");

    fwrite(&m1, sizeof(Mahasiswa), 1, fp);

    fclose(fp);

    fp = fopen("data.dat", "rb");

    fread(&m2, sizeof(Mahasiswa), 1, fp);

    cout << "NIM  : " << m2.nim << endl;
    cout << "Nama : " << m2.nama << endl;

    fclose(fp);
}