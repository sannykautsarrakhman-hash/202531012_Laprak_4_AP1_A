#include <iostream>
using namespace std;

int main() {
    int n, hadir = 0, tidak_hadir = 0, data;
    cout << "Masukkan jumlah mahasiswa: ";
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cout << "Mahasiswa " << i << " (1=hadir, 0=tidak): ";
        cin >> data;
        if (data == 1) hadir++;
        else tidak_hadir++;
    }
    double persen = (n > 0) ? (double)hadir / n * 100 : 0;
    cout << "Hadir: " << hadir << endl;
    cout << "Tidak hadir: " << tidak_hadir << endl;
    int persen_int = (int)(persen * 100 + 0.5); // pembulatan
    cout << "Persentase hadir: " << persen_int / 100 << ".";
    int desimal = persen_int % 100;
    if (desimal < 10) cout << "0";
    cout << desimal << "%" << endl;
    return 0;
}
