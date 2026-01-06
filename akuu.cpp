#include <iostream>
#include <string>
using namespace std;

int main() {
    double omset, gajiPokok;
    int totalAbsen, absen, libur;
    string nama;

    // Input omset dan total absen
    cout << "Masukan omset toko bulan ini: ";
    cin >> omset;

    cout << "Masukan total absen dari seluruh karyawan: ";
    cin >> totalAbsen;

    // Hitung komisi total dan per hari
    double komisiTotal = (omset - (omset * 0.11)) * 0.05;
    double komisiPerHari = komisiTotal / totalAbsen;

    // Input data karyawan
    cout << "Nama karyawan: ";
    cin >> nama;

    cout << "Masukan gaji pokok: ";
    cin >> gajiPokok;

    cout << "Masukan absen: ";
    cin >> absen;

    cout << "Masukan jumlah libur: ";
    cin >> libur;

    // Hitung bonus dan potongan
    double bonus = 0, potongan = 0;
    int maxLibur = 2;

    if (libur == 0) {
        bonus = (gajiPokok / 30) * (30 - libur);
    } else if (libur > maxLibur) {
        potongan = (gajiPokok / 30) * (libur - maxLibur);
    }

    // Hitung komisi karyawan
    double komisiKaryawan = komisiPerHari * absen;

    // Hitung total gaji
    double totalGaji = gajiPokok + komisiKaryawan + bonus - potongan;

    cout << "Gaji " << nama << " adalah " << (long long)totalGaji << endl;

return 0;
}