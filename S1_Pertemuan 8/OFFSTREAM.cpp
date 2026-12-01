#include <iostream>
#include <fstream>
#include <string.h>
using namespace std;

int main(){
    ofstream myfile;
    myfile.open("Test.exe", ios::app);

    cout << "OPERASI FILE OFSTREAM" << endl;
    cout << "____________________" << endl;

    if(!myfile.fail())
    {
        myfile <<"Belajar OPERASI FILE OFFSTREAM" << endl;
        myfile.close();
        cout << "Text telah ditulis ke dalam File"<< endl;

    }
    else
    {
        cout<<"File tidak ditemukan"<< endl;

    }

    getchar();

}