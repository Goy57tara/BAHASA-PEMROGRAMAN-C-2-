#include <iostream>
using namespace std;

// Pass by copy
void tambahCopy(int a) {
    a += 10;
}

// Pass by reference
void tambahRef(int &a) {
    a += 10;
}

int main() {
    int x = 5;

    tambahCopy(x);  
    cout << "Setelah pass-by-copy: " << x << endl;

    tambahRef(x); 
    cout << "Setelah pass-by-reference: " << x << endl;

    return 0;
}