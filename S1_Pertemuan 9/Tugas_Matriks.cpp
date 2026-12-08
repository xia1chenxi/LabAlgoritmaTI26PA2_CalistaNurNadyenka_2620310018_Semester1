#include <iostream>
using namespace std;

int main() 
{
    int baris, kolom;

    cout << "---PROGRAM OPERASI MATRIKS---" << endl;
    cout << "Masukkan jumlah baris: ";
    cin >> baris;
    cout << "Masukkan jumlah kolom: ";
    cin >> kolom;

    int A[10][10], B[10][10], hasil[10][10];

    cout << "\n--- Input Elemen Matriks A ---" << endl;
    for (int i=0; i<baris; i++) 
    {
        for (int j=0; j<kolom; j++) 
        {
            cout << "A[" << i << "][" << j << "]: ";
            cin >> A[i][j];
        }
    }

   
    cout << "\n--- Input Elemen Matriks B ---" << endl;
    for (int i= 0; i<baris; i++) 
    {
        for (int j=0; j<kolom; j++) 
        {
            cout << "B[" << i << "][" << j << "]: ";
            cin >> B[i][j];
        }
    }

    
    cout << "\n=== HASIL PENJUMLAHAN (A + B) ===" << endl;
    for (int i=0; i<baris; i++) 
    {
        for (int j=0; j<kolom; j++) 
        {
            hasil[i][j] = A[i][j] + B[i][j];
            cout << hasil[i][j] << "\t";
        }
        cout << endl;
    }

    cout << "\n=== HASIL PENGURANGAN (A - B) ===" << endl;
    for (int i=0; i<baris; i++) 
    {
        for (int j = 0; j < kolom; j++) 
        {
            hasil[i][j] = A[i][j] - B[i][j];
            cout << hasil[i][j] << "\t";
        }
        cout << endl;
    }

    cout << "\n=== HASIL PERKALIAN (A x B) ===" << endl;
    if (baris != kolom) 
    {
        cout << "Perkalian tidak dapat dilakukan karena jumlah baris != kolom." << endl;
    } else 
    {
        for (int i=0; i<baris; i++) 
        {
            for (int j=0; j<kolom; j++) 
            {
                hasil[i][j] = 0;
                for (int k = 0; k < kolom; k++) 
                {
                    hasil[i][j] += A[i][k] * B[k][j];
                }
                cout << hasil[i][j] << "\t";
            }
            cout << endl;
        }
    }

    return 0;
}