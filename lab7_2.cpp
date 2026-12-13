#include<iostream>
using namespace std;

int main() {
    int P, E = 0, O = 0;
    while (true) {
        cout << "Enter an integer: ";
        cin >> P;
        if (P == 0) {
            break;
        }
        if (P%2 == 0) {
            E++;
        } else {
            O++;
        }
    }
    cout << "#Even numbers = " << E << "\n";
    cout << "#Odd numbers = " << O << "\n";
    return 0;
}