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

    for(int i = 0; i < ukuran; i++) {
        data[i] = rand() % 5000; 
    }
    sort(data.begin(), data.end()); 

    int minVal = data[0]; 
    int maxVal = data[ukuran - 1];

    cout << "Data terurut. Ukuran: " << ukuran << endl;
    cout << "Nilai Minimum (minVal): " << minVal << endl;
    cout << "Nilai Maximum (maxVal): " << maxVal << endl;
    cout << "------------------------------------------------" << endl;

    int langkahMin = abs(cari_biner(data, ukuran, minVal));
    cout << "Mencari minVal (" << minVal << ")..." << endl;
    cout << "Langkah dibutuhkan: " << langkahMin << " langkah." << endl;

    cout << "------------------------------------------------" << endl;

    int langkahMax = abs(cari_biner(data, ukuran, maxVal));
    cout << "Mencari maxVal (" << maxVal << ")..." << endl;
    cout << "Langkah dibutuhkan: " << langkahMax << " langkah." << endl;

    return 0;
}