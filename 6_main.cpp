#include <iostream>
#include "6_prototipe_fungsi.cpp"
using namespace std;

int main() {
    int x = 7, y = 7;
    cout << "Hasil kali: " << kali(x, y) << endl;
    return 0;
}

// g++ 6_main.cpp 6_prototipe_fungsi.cpp -o program
// ./program