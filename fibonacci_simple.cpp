#include <iostream>
using namespace std;

int main() {
    int menu;
    while (true) {
        cout << "=== FIBONACCI GENERATOR ===\n";
        cout << "1) n suku\n";
        cout << "2) sampai <= m\n";
        cout << "3) exit\n";
        cout << "Pilih: ";
        cin >> menu;
        if (menu == 1) {
            int n;
            cout << "Masukkan n: ";
            cin >> n;
            if (n <= 0) {
                cout << "Input tidak valid!\n\n";
                continue;
            }
            cout << "Hasil (" << n << " suku):\n";
            int a = 0, b = 1, c = 1;
            for (int i = 0; i < n; ++i) {
                cout << a;
                if (i < n-1) cout << " ";
                c = a + b;
                a = b;
                b = c;
            }
            cout << "\n\n";
        } else if (menu == 2) {
            int m;
            cout << "Masukkan m: ";
            cin >> m;
            if (m < 0) {
                cout << "Input tidak valid!\n\n";
                continue;
            }
            cout << "Hasil (<= " << m << "):\n";
            int a = 0, b = 1, c = 1;
            bool first = true;
            while (a <= m) {
                if (!first) cout << " ";
                cout << a;
                first = false;
                c = a + b;
                a = b;
                b = c;
            }
            cout << "\n\n";
        } else if (menu == 3) {
            break;
        } else {
            cout << "Input tidak valid!\n\n";
        }
    }
    return 0;
}
