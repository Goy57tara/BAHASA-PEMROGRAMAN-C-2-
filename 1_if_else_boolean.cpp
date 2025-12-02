#include <iostream>
using namespace std;

int main() {
    int score;
    cout << "Masukkan nilai: ";
    cin >> score;

    // if, else if, else
    if (score >= 90) {
        cout << "Grade: A\n";
    } else if (score >= 75) {
        cout << "Grade: B\n";
    } else if (score >= 60) {
        cout << "Grade: C\n";
    } else {
        cout << "Grade: D\n";
    }

    // Logika boolean
    bool lulus = (score >= 60);
    cout << "Status lulus: " << (lulus ? "Ya" : "Tidak") << endl;

    return 0;
}