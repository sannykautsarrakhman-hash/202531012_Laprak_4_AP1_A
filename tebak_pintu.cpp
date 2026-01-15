#include <iostream>
using namespace std;

int main() {
    const int kode_rahasia = 7;
    int tebakan;
    for (int i = 1; i <= 3; ++i) {
        cout << "Percobaan " << i << "/3 - Tebak: ";
        cin >> tebakan;
        if (!cin) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Input tidak valid!\n";
            --i; // tidak dihitung sebagai percobaan
            continue;
        }
        if (tebakan == kode_rahasia) {
            cout << "Benar!\n";
            return 0;
        } else {
            cout << "Salah!\n";
        }
    }
    cout << "Kalah! Angka = " << kode_rahasia << endl;
    return 0;
}
