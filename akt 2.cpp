#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <algorithm>

using namespace std;

int cari_biner(vector<int>& data, int s, int cari) {
    int a = 0, b = s - 1;
    int langkah = 0;
    bool ketemu = false;
    int t;

    do {
        t = (a + b) / 2; 
        langkah++;       
        
        if (data[t] == cari) {
            ketemu = true;
        } else {
            if (data[t] > cari) {
                b = t - 1; 
            } else {
                a = t + 1; 
            }
        }
    } while ((a <= b) && !ketemu);

    return ketemu ? langkah : -1 * langkah;
}

int main() {
    srand(time(0));
    int ukuran = 1000; 
    vector<int> data(ukuran);
    
    cout << "Sedang menyiapkan data..." << endl;
    for(int i = 0; i < ukuran; i++) {
        data[i] = rand() % 2000; 
    }

    sort(data.begin(), data.end());
    cout << "Data berhasil diurutkan (Syarat wajib Binary Search)." << endl;

    int cari;
    char lanjut;

    do {
        cout << "\n=== EKSPERIMEN PENCARIAN BINER ===" << endl;
        cout << "Masukkan angka yang ingin dicari (0-2000): ";
        cin >> cari; 

        int hasil = cari_biner(data, ukuran, cari); 
        int langkah = abs(hasil);

        cout << "------------------------------------------------" << endl;
        if (hasil > 0) {
            cout << "Status : DITEMUKAN" << endl;
        } else {
            cout << "Status : TIDAK DITEMUKAN" << endl;
        }
        
        cout << "Jumlah Langkah: " << langkah << endl; 
        cout << "------------------------------------------------" << endl;

        cout << "Cari angka lain? (y/n): ";
        cin >> lanjut;

    } while (lanjut == 'y' || lanjut == 'Y');

    return 0;
}