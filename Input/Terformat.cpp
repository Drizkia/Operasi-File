#include <iostream>
#include <cstdio>
using namespace std;

int main() {
    FILE *fp;
    int nim;
    char nama[50];

    fp = fopen("mahasiswa.txt", "w");

    fprintf(fp, "%d %s\n", 101, "Dimas");
    fprintf(fp, "%d %s\n", 102, "Rizki");

    fclose(fp);

    fp = fopen("mahasiswa.txt", "r");

    while(fscanf(fp, "%d %s", &nim, nama) != EOF){
        cout << "NIM: " << nim << " Nama: " << nama << endl;
    }

    fclose(fp);
}