#include <iostream>
#include <iomanip>
#include <string>
#include <limits>

using namespace std;
int main()
{
    // 1. Definisi Struktur Data Barang
    struct Barang {
        string idBarang;
        string namaBarang;
        int jumlahBarang;
    };

    // Konstanta batas maksimal data
    const int MAX_DATA = 50;

    // 2. Deklarasi Array of Struct
    Barang inventaris[MAX_DATA];
    int jumlahDataSaatIni = 0; // Penanda berapa indeks array yang sudah terisi
    int pilihan;

    do {
        // Tampilan Menu
        cout << "\n=== PROGRAM INVENTARIS BARANG ===" << endl;
        cout << "1. Input Data Barang" << endl;
        cout << "2. View (Lihat Semua Data)" << endl;
        cout << "3. Exit" << endl;
        cout << "Pilihan Anda (1-3): ";
        if (!(cin >> pilihan)) {
            // jika input bukan angka, bersihkan dan ulangi
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "\n[!] Pilihan tidak valid, masukkan angka 1-3." << endl;
            continue;
        }
        // Buang sisa baris agar getline berikutnya aman
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (pilihan) {
        case 1: // INPUT DATA
            if (jumlahDataSaatIni < MAX_DATA) {
                cout << "\n--- Input Data Barang ke-" << (jumlahDataSaatIni + 1) << " ---" << endl;

                cout << "Masukkan ID Barang    : ";
                getline(cin, inventaris[jumlahDataSaatIni].idBarang);

                cout << "Masukkan Nama Barang  : ";
                getline(cin, inventaris[jumlahDataSaatIni].namaBarang);

                // Validasi input jumlah (harus integer)
                cout << "Masukkan Jumlah Barang: ";
                while (!(cin >> inventaris[jumlahDataSaatIni].jumlahBarang)) {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "[!] Input tidak valid. Masukkan angka untuk jumlah: ";
                }
                // buang sisa baris setelah membaca jumlah
                cin.ignore(numeric_limits<streamsize>::max(), '\n');

                jumlahDataSaatIni++; // Menambah counter data
                cout << "Data berhasil disimpan!" << endl;
            }
            else {
                cout << "\n[!] Penyimpanan penuh (Maksimal 50 data)." << endl;
            }
            break;

        case 2: // VIEW DATA
            if (jumlahDataSaatIni == 0) {
                cout << "\n[!] Belum ada data barang yang tersimpan." << endl;
            }
            else {
                cout << "\n-------------------------------------------------------" << endl;
                cout << left << setw(10) << "ID"
                    << setw(30) << "Nama Barang"
                    << setw(10) << "Jumlah" << endl;
                cout << "-------------------------------------------------------" << endl;

                // Perulangan untuk menampilkan isi array
                for (int i = 0; i < jumlahDataSaatIni; i++) {
                    cout << left << setw(10) << inventaris[i].idBarang
                        << setw(30) << inventaris[i].namaBarang
                        << setw(10) << inventaris[i].jumlahBarang << endl;
                }
                cout << "-------------------------------------------------------" << endl;
            }
            break;

        case 3: // EXIT
            cout << "\nTerima kasih, program dihentikan." << endl;
            break;

        default:
            cout << "\n[!] Pilihan tidak valid, silakan coba lagi." << endl;
        }

    } while (pilihan != 3); // Program akan terus berulang selama user tidak memilih 3

    system("pause");
    return 0;
}