#include <iostream>
#include <iomanip>
#include <cctype>
using namespace std;

int main() 
{
    const int MAX = 100;
    int banyakJenis;
    char kodeInput[MAX];
    string namaJenis[MAX];
    long hargaSatuan[MAX];
    int banyakBeli[MAX];
    long jumlahHarga[MAX];

    cout << "GEROBAK FRIED CHICKEN" << endl;
    cout << "------------------------------------" << endl;
    cout << "Kode   Jenis   Harga" << endl;
    cout << "------------------------------------" << endl;
    cout << "D      Dada    Rp. 2500" << endl;
    cout << "P      Paha    Rp. 2000" << endl;
    cout << "S      Sayap   Rp. 1500" << endl;
    cout << "------------------------------------\n" << endl;

    cout << "Banyak Jenis : ";
    cin >> banyakJenis;

    for (int i = 0; i < banyakJenis; i++) 
    {
        cout << "\nJenis Ke - " << (i + 1) << endl;

        char kode;
        while (true) 
        {
            cout << "Jenis Potong [D/P/S] : ";
            cin >> kode;
            kode = toupper(static_cast<unsigned char>(kode));

            if (kode == 'D') 
            {
                namaJenis[i] = "Dada";
                hargaSatuan[i] = 2500;
                break;
            } else if (kode == 'P') 
            {
                namaJenis[i] = "Paha";
                hargaSatuan[i] = 2000;
                break;
            } else if (kode == 'S') 
            {
                namaJenis[i] = "Sayap";
                hargaSatuan[i] = 1500;
                break;
            } else 
            {
                cout << "Kode tidak valid! Masukkan D, P, atau S." << endl;
            }
        }

        kodeInput[i] = kode;

        cout << "Banyak Potong        : ";
        cin >> banyakBeli[i];

        jumlahHarga[i] = hargaSatuan[i] * banyakBeli[i];
    }

    long jumlahBayar = 0;
    for (int i = 0; i < banyakJenis; i++) 
    {
        jumlahBayar += jumlahHarga[i];
    }

    double pajak = jumlahBayar * 0.10;
    double totalBayar = jumlahBayar + pajak;

    cout << "\n\nGEROBAK FRIED CHICKEN" << endl;
    cout << "==================================================================" << endl;
    cout << left
         << setw(5)  << "No."
         << setw(15) << "Jenis Potong"
         << setw(15) << "Harga Satuan"
         << setw(15) << "Banyak Beli"
         << setw(15) << "Jumlah Harga" << endl;
    cout << "==================================================================" << endl;

    for (int i = 0; i < banyakJenis; i++) 
    {
        cout << left
             << setw(5)  << (i + 1)
             << setw(15) << namaJenis[i]
             << "Rp. " << setw(11) << hargaSatuan[i]
             << setw(15) << banyakBeli[i]
             << "Rp. " << jumlahHarga[i] << endl;
    }

    cout << "==================================================================" << endl;
    cout << fixed << setprecision(0);
    cout << right << setw(50) << "Jumlah Bayar : Rp. " << jumlahBayar << endl;
    cout << right << setw(50) << "Pajak 10%    : Rp. " << pajak << endl;
    cout << right << setw(50) << "Total Bayar  : Rp. " << totalBayar << endl;

    return 0;
}