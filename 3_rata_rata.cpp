#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Jumlah nilai: ";
    cin >> n;

    double total = 0;
    for (int i = 1; i <= n; i++) {
        double x;
        cout << "Nilai ke-" << i << ": ";
        cin >> x;
        total += x;
    }

    cout << "Rata-rata: " << total / n << endl;
    return 0;
}