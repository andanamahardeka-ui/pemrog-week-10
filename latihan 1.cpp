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
    return ketemu ? i : -1 * i;
}

int main() {
    srand(time(0));
    int ukuran = 1000;
    vector<int> data(ukuran);

    for(int i = 0; i < ukuran; i++) {
        data[i] = rand() % 5000; 
    }

    sort(data.begin(), data.end());
    cout << "Data berhasil diurutkan (Ascending)." << endl;

    int minVal = data[0]; 
    int maxVal = data[ukuran - 1];

    cout << "Nilai Minimum (minVal): " << minVal << endl;
    cout << "Nilai Maximum (maxVal): " << maxVal << endl;
    cout << "------------------------------------------------" << endl;

    int langkahMin = abs(cari_sekuensial(data, ukuran, minVal));
    cout << "Mencari minVal (" << minVal << ")..." << endl;
    cout << "Langkah dibutuhkan: " << langkahMin << " langkah." << endl; 

    cout << "------------------------------------------------" << endl;

    int langkahMax = abs(cari_sekuensial(data, ukuran, maxVal));
    cout << "Mencari maxVal (" << maxVal << ")..." << endl;
    cout << "Langkah dibutuhkan: " << langkahMax << " langkah." << endl; 

    return 0;
}