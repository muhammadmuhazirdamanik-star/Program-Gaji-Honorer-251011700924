#include <iostream>
#include <iomanip>
using namespace std;

struct Pegawai {
    string nama;
    int jamKerja;
    int honor;
    int honorLembur;
    int total;
};

class Gaji {
public:
    int hitungLembur(int jamKerja) {
        if (jamKerja > 8)
            return (jamKerja - 8) * 1500;
        else
            return 0;
    }

    int hitungTotal(int honor, int lembur) {
        return honor + lembur;
    }
};

int main() {
    int n;
    int totalSemua = 0;
    const int HONOR_HARIAN = 25000;

    cout << "Masukkan jumlah pegawai : ";
    cin >> n;

    Pegawai *p = new Pegawai[n];
    Gaji gaji;

    for (int i = 0; i < n; i++) {
        cout << "\nPegawai ke-" << i + 1 << endl;
        cout << "Nama       : ";
        cin >> p[i].nama;
        cout << "Jam Kerja  : ";
        cin >> p[i].jamKerja;

        p[i].honor = HONOR_HARIAN;
        p[i].honorLembur = gaji.hitungLembur(p[i].jamKerja);
        p[i].total = gaji.hitungTotal(p[i].honor, p[i].honorLembur);
        totalSemua += p[i].total;
    }

    cout << "\n\nPT.MISITEL\n";
    cout << "Tanggal : 08 Januari 2026\n";
    cout << "===============================================================\n";
    cout << left << setw(5) << "No"
         << setw(12) << "Nama"
         << setw(12) << "Honor"
         << setw(13) << "Jam Kerja"
         << setw(17) << "Honor Lembur"
         << "Total\n";
    cout << "===============================================================\n";

    for (int i = 0; i < n; i++) {
        cout << left << setw(5) << i + 1
             << setw(12) << p[i].nama
             << setw(12) << p[i].honor
             << setw(13) << p[i].jamKerja
             << setw(17) << p[i].honorLembur
             << p[i].total << endl;
    }

    cout << "===============================================================\n";
    cout << "Total Honor Pegawai Sebesar : Rp " << totalSemua << endl;

    delete[] p;
    return 0;
}
