#include <iostream>
using namespace std;

int main() {
    int arr[5] = {1, 2, 3, 4, 5};

    // FOR
    cout << "FOR loop: ";
    for (int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // WHILE
    cout << "WHILE loop: ";
    int i = 0;
    while (i < 5) {
        cout << arr[i] << " ";
        i++;
    }
    cout << endl;

    // DO-WHILE
    cout << "DO-WHILE loop: ";
    int j = 0;
    do {
        cout << arr[j] << " ";
        j++;
    } while (j < 5);

    cout << endl;
    return 0;
}