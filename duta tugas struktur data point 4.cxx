#include <iostream>
using namespace std;

int main() {
    int arr[6] = {10, 20, 30, 40, 50}; // Array awal dengan 1 slot kosong
    int size = 5; // Jumlah elemen saat ini
    int index, nilaiBaru;

    // Menampilkan array asli
    cout << "Array asli: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // Input data
    cout << "Masukkan indeks untuk penyisipan (0-" << size << "): ";
    cin >> index;
    cout << "Masukkan nilai baru: ";
    cin >> nilaiBaru;

    // Validasi indeks
    if (index < 0 || index > size) {
        cout << "Indeks tidak valid!" << endl;
        return 1;
    }

    // Geser elemen ke kanan
    for (int i = size; i > index; i--) {
        arr[i] = arr[i - 1];
    }

    // Sisipkan nilai baru
    arr[index] = nilaiBaru;
    size++; // Tambah ukuran array

    // Tampilkan array setelah penyisipan
    cout << "Array setelah penyisipan: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}