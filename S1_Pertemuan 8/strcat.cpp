#include <iostream>
using namespace std;
#include <string.h> //Wajib ada untuk strcat()

int main(){
    // Harus memakai array char dengan kapasitas yang cukup
    char nama[20] = "Ade";

    //Menyambung "Antoni" ke bagian akhir variabel nama
    strcat(nama,"Antoni");

    cout << nama; //Output: Ade Antoni
    return 0;

//Menggunakan tipe data string (bukan char[])
// string namaDEpan = "Ade";
// string namaBelakang = "Antoni";

// menggabungkan kata cukup menggunakan tanda +
// string namalengkap = namaDepan + namaBelakang


}