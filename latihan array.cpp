#include <iostream>
#include <string>

using namespace std;

int main() {
    // Deklarasi variabel
    string nama;
    float nilaiTugas, nilaiUTS, nilaiUAS;
    float murniTugas, murniUTS, murniUAS, nilaiAkhir;
    char grade;

    // Input data dari pengguna
    cout << "Masukkan Nama Mahasiswa : ";
    getline(cin, nama);
    cout << "Masukkan Nilai Tugas    : ";
    cin >> nilaiTugas;
    cout << "Masukkan Nilai UTS      : ";
    cin >> nilaiUTS;
    cout << "Masukkan Nilai UAS      : ";
    cin >> nilaiUAS;

    // Proses perhitungan nilai murni
    murniTugas = nilaiTugas * 0.30;
    murniUTS = nilaiUTS * 0.30;
    murniUAS = nilaiUAS * 0.40;

    // Menghitung nilai akhir
    nilaiAkhir = murniTugas + murniUTS + murniUAS;

    // Menentukan grade menggunakan percabangan if-else
    if (nilaiAkhir >= 80) {
        grade = 'A';
    } else if (nilaiAkhir >= 70) {
        grade = 'B';
    } else if (nilaiAkhir >= 59) {
        grade = 'C';
    } else if (nilaiAkhir >= 50) {
        grade = 'D';
    } else {
        grade = 'E';
    }

    // Menampilkan hasil akhir
    cout << "\n=======================================\n";
    cout << "======= HASIL AKHIR KURSUS SISWA ======\n";
    cout << "=======================================\n";
    cout << "Nama Mahasiswa  : " << nama << endl;
    cout << "Nilai Murni Tugas (30%) : " << murniTugas << endl;
    cout << "Nilai Murni UTS (30%)   : " << murniUTS << endl;
    cout << "Nilai Murni UAS (40%)   : " << murniUAS << endl;
    cout << "---------------------------------------\n";
    cout << "Nilai Akhir     : " << nilaiAkhir << endl;
    cout << "Grade           : " << grade << endl;
    cout << "=======================================\n";

    return 0;
}