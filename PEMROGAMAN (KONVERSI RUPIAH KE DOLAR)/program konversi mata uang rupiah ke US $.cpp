
#include <iostream>
using namespace std;

int main() {
    double rupiah, kurs, dollar;

    cout << "Masukkan jumlah Rupiah: ";
    cin >> rupiah;

    cout << "Masukkan kurs Dollar (Rupiah per USD): ";
    cin >> kurs;

    dollar = rupiah / kurs;

    cout << "Hasil konversi: $" << dollar << endl;

    return 0;
}
