#include <iostream>
#include <vector>
#include <cstdlib>   
#include <ctime>     
#include <algorithm> 

using namespace std;

int cari_sekuensial(vector<int>& data, int s, int cari) {
    bool ketemu = false;
    int i = 0;
    
    while ((i < s) && !ketemu) {
        if (data[i] == cari) {
            ketemu = true;
        }
        i++; 
    }

    if (ketemu) {
        return i;
    } else {
        return -1 * i;
    }
}

int main() {
    srand(time(0));
    int ukuran = 1000; 
    vector<int> data(ukuran);
    
    cout << "Sedang membuat " << ukuran << " data acak..." << endl;
    for(int i = 0; i < ukuran; i++) {
        data[i] = rand() % 2000; 
    }

    int pilihan;
    int cari;
    char lanjut;

    do {
        cout << "\n=== MENU EKSPERIMEN SEKUENSIAL ===" << endl;
        cout << "1. Cari pada Data ACAK (Belum urut)" << endl;
        cout << "2. Urutkan Data (Sorting)" << endl;
        cout << "3. Cari pada Data TERURUT" << endl;
        cout << "Pilihan Anda (1-3): ";
        cin >> pilihan;

        if (pilihan == 1 || pilihan == 3) {
            if (pilihan == 3) {
                sort(data.begin(), data.end()); 
                cout << ">> Data dipastikan sudah terurut." << endl;
            }

            cout << "Masukkan angka yang ingin dicari (0-2000): ";
            cin >> cari; 

            int hasil = cari_sekuensial(data, ukuran, cari);
            int langkah = abs(hasil); 

            cout << "------------------------------------------------" << endl;
            if (hasil > 0) {
                cout << "Status : DITEMUKAN" << endl;
                cout << "Posisi : Data ke-" << langkah << endl; 
            } else {
                cout << "Status : TIDAK DITEMUKAN" << endl;
            }
            cout << "Jumlah Langkah Pencarian: " << langkah << endl; 
            cout << "------------------------------------------------" << endl;

        } else if (pilihan == 2) {
            sort(data.begin(), data.end()); 
            cout << ">> Data berhasil diurutkan!" << endl;
        }

        cout << "Ulangi pencarian? (y/n): ";
        cin >> lanjut;

    } while (lanjut == 'y' || lanjut == 'Y');

    return 0;
}