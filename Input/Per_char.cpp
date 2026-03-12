#include <iostream>
#include <cstdio>
using namespace std;

int main() {
    FILE *fp;
    char ch;

    fp = fopen("karakter.txt", "w");

    fputc('A', fp);
    fputc('B', fp);
    fputc('C', fp);

    fclose(fp);

    fp = fopen("karakter.txt", "r");

    while((ch = getc(fp)) != EOF){
        cout << ch << " ";
    }

    fclose(fp);
}