#include <iostream>
using namespace std;

int main () {
    int pilihan;
    int jumlahPakaian, beratKilo;
    int hargaPerPakaian = 5000;
    int hargaPerKilo = 8000;
    int total = 0;
    
    cout << "=== Program Biaya Laundry ===" << endl;
    cout << "Pilih jenis layanan : " << endl;
    cout << "1. Laundry per satuan" << endl;
    cout << "2.Laundry per kilo " << endl;
    cout << "Masukan pilihan (1/2): ";
    cin >> pilihan;
    
    if (pilihan == 1) {
        cout << "Masukan jumlah pakaian: ";
        cin >> jumlahPakaian;
        total =jumlahPakaian * hargaPerPakaian;
        
        cout << "\nJumlah pakaian : " << jumlahPakaian << endl;
        cout << "Harga per satuan: Rp" << hargaPerPakaian << endl;
    }
    else if (pilihan == 2) {
        cout << "Masukan berat cucian (kg): ";
        cin >> beratKilo;
        total = beratKilo * hargaPerKilo;
        
        cout << "\nBerat cucian     : " << beratKilo << " kg" << endl;
        cout << " Harga per kilo : Rp" << hargaPerKilo << endl;
    }
    else {
        cout << "Pilihan tidak valid" << endl;
        return 0;
    }
    cout << "Total biaya         :Rp" << total << endl;
    
    return 0;
}
    
    
    
    