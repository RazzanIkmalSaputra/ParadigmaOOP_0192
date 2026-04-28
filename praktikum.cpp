#include <iostream>
#include <string>

using namespace std;

// Mendefinisikan class Barang
class Barang {
public:
    // Atribut (Spesifikasi Barang)
    string nama;
    int jumlah;
    string kategori;
    string tanggalProduksi;

    // Constructor untuk menginisialisasi data barang
    Barang(string n, int j, string k, string t) {
        nama = n;
        jumlah = j;
        kategori = k;
        tanggalProduksi = t;
    }

    // Method untuk menampilkan spesifikasi barang
    void tampilkanSpesifikasi() {
        cout << "=== Spesifikasi Barang ===" << endl;
        cout << "Nama Barang      : " << nama << endl;
        cout << "Jumlah           : " << jumlah << endl;
        cout << "Kategori         : " << kategori << endl;
        cout << "Tanggal Produksi : " << tanggalProduksi << endl;
        cout << "--------------------------" << endl;
    }
};

int main() {
    // 1. Membuat object "elektronik"
    Barang elektronik("Smartphone Flagship", 15, "Elektronik", "10 Februari 2026");

    // 2. Membuat object "nonElektronik"
    Barang nonElektronik("Sepatu Lari", 30, "Pakaian/Sport", "20 Maret 2026");

    // Memanggil method untuk masing-masing object
    elektronik.tampilkanSpesifikasi();
    nonElektronik.tampilkanSpesifikasi();

    return 0;
}