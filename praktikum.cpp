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

 