
#include <iostream>
#include <string>
using namespace std;

int main() {
    string nama, tanggal;
    char kode, ulang;
    int jumlah, harga, subtotal;
    int total, bayar, kembalian;

    do {
        total = 0;

        // Identitas pembeli
        cout << "\n================================\n";
        cout << "        STATIONERY STORE\n";
        cout << "================================\n";

        cout << "Nama pembeli : ";
        getline(cin >> ws, nama);

        cout << "Tanggal      : ";
        getline(cin, tanggal);

        // Daftar barang
        cout << "\nDAFTAR BARANG\n";
        cout << "A. Pulpen        Rp3000\n";
        cout << "B. Pensil        Rp2500\n";
        cout << "C. Penghapus     Rp2000\n";
        cout << "D. Roll Tape     Rp5000\n";
        cout << "E. Notebook      Rp12000\n";
        cout << "F. Pensil Warna  Rp15000\n";
        cout << "G. Selesai\n";

        // Memilih barang
        do {
            cout << "\nPilih barang: ";
            cin >> kode;

            switch (kode) {
                case 'A':
                case 'a':
                    harga = 3000;
                    break;
                case 'B':
                case 'b':
                    harga = 2500;
                    break;
                case 'C':
                case 'c':
                    harga = 2000;
                    break;
                case 'D':
                case 'd':
                    harga = 5000;
                    break;
                case 'E':
                case 'e':
                    harga = 12000;
                    break;
                case 'F':
                case 'f':
                    harga = 15000;
                    break;
                case 'G':
                case 'g':
                    harga = 0;
                    break;
                default:
                    harga = -1;
                    cout << "Kode tidak tersedia!\n";
            }

            if (harga > 0) {
                cout << "Jumlah: ";
                cin >> jumlah;

                if (jumlah > 0) {
                    subtotal = harga * jumlah;
                    total = total + subtotal;

                    cout << "Subtotal: Rp" << subtotal << endl;
                } else {
                    cout << "Jumlah harus lebih dari 0!\n";
                }
            }

        } while (kode != 'G' && kode != 'g');

        // Pembayaran
        cout << "\nTotal belanja: Rp" << total << endl;

        do {
            cout << "Uang pembayaran: Rp";
            cin >> bayar;

            if (bayar < total) {
                cout << "Uang kurang!\n";
            }
        } while (bayar < total);

        kembalian = bayar - total;

        // Struk belanja
        cout << "\n================================\n";
        cout << "        STATIONERY STORE\n";
        cout << "           STRUK BELANJA\n";
        cout << "================================\n";

        cout << "Nama pembeli : " << nama << endl;
        cout << "Tanggal      : " << tanggal << endl;

        cout << "--------------------------------\n";
        cout << "Total belanja : Rp" << total << endl;
        cout << "Pembayaran    : Rp" << bayar << endl;
        cout << "Kembalian     : Rp" << kembalian << endl;

        cout << "================================\n";
        cout << "    TERIMA KASIH SUDAH BERBELANJA\n";
        cout << "================================\n";

        cout << "\nTransaksi lagi? (Y/N): ";
        cin >> ulang;

    } while (ulang == 'Y' || ulang == 'y');

    cout << "\nProgram selesai. Terima kasih!\n";

    return 0;
}
    