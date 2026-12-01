#include <iostream>
#include <string.h>
using namespace std;

int main(){
    char kata[20];
    float angka, a;
    // int angka,a;
    // long int angka,a;

    cout<<"Masukkan semabarng angka = ";
    cin>>kata;

    angka = atof(kata);
    // angka = atoi(kata);
    // angka = atol(kata);
    a = angka + 5;

    cout << "Hasil Perubahan ditambah dengan 5 = "<<a<<endl;

    getchar();
}