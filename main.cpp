#include "SLL.h"
#include <iostream>
using namespace std;

int main() {
    List L;
    createList(L);

    int n;
    infotype x;
    address max;
    string cariBulan;

    cout << "Jumlah data panen: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "\nData ke-" << i + 1 << endl;

        cout << "Nama tanaman      : ";
        cin >> x.nama;

        cout << "Bulan panen       : ";
        cin >> x.bulan;

        cout << "Jumlah panen (kg) : ";
        cin >> x.jumlahPanen;

        tambahData(L, x);
    }

    max = panenTerbanyak(L);
    if (max != nullptr) {
        cout << "\nPanen terbanyak:\n";
        cout << max->info.nama << " - "
             << max->info.jumlahPanen << " kg\n";
    }

    cout << "\nCari panen bulan: ";
    cin >> cariBulan;

    cout << "Tanaman dipanen bulan " << cariBulan << ": ";
    panenBulanan(L, cariBulan);

    return 0;
}
