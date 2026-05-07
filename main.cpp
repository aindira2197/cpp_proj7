#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    bool tub = true;

    if (n < 2) tub = false;

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            tub = false;
            break;
        }
    }

    if (tub)
        cout << "Tub son";
    else
        cout << "Tub emas";

    return 0;
}
