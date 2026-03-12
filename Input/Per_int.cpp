#include <iostream>
#include <cstdio>
using namespace std;

int main() {
    FILE *fp;
    int angka;

    fp = fopen("angka.dat", "w");

    putw(10, fp);
    putw(20, fp);
    putw(30, fp);

    fclose(fp);

    fp = fopen("angka.dat", "r");

    while(!feof(fp)){
        angka = getw(fp);
        cout << angka << " ";
    }

    fclose(fp);
}