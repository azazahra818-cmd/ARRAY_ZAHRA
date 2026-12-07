#include <iostream>

using namespace std;

int main() {
    // Deklarasi array kosong dengan kapasitas 5 elemen
    int ARnilai[5];

    // Meminta input dari pengguna untuk mengisi array
    cout << "== Mengisi Array ARnilai ==\n";
    for (int i = 0; i < 5; i++) {
        cout << "Isi indek ke [" << i << "] = ";
        cin >> ARnilai[i];
    }

    // Menampilkan kembali nilai yang telah dimasukkan
    for (int i = 0; i < 5; i++) {
        cout << "\nTampil nilai indek ke [" << i << "] = " << ARnilai[i];
    }

    return 0;
}