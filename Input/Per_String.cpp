#include <iostream>
#include <cstdio>
using namespace std;

int main() {
    FILE *fp;
    char teks[100];

    fp = fopen("teks.txt", "w");

    fputs("Belajar File C++\n", fp);
    fputs("Operasi File\n", fp);

    fclose(fp);

    fp = fopen("teks.txt", "r");

    while(fgets(teks, sizeof(teks), fp) != NULL){
        cout << teks;
    }

    fclose(fp);
}