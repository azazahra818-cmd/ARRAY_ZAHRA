#include <iostream>

using namespace std;

int main() {
    // Deklarasi dan inisialisasi array dengan 5 elemen
    int ARnilai[5] = {8, 4, 5, 10, 2};

    // Menampilkan isi dari setiap elemen array
    for (int i = 0; i < 5; i++) {
        cout << "Tampil nilai indek ke [" << i << "] = " << ARnilai[i];
        cout << endl;
    }

    return 0;
}