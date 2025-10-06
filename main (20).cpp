#include <iostream>
using namespace std;

int main() {
    const int n = 3; 
    double a[n][n];
    double product = 1;
    bool hasNegative = false;

    cout << "Введіть елементи матриці 3x3:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }
    for (int i = 0; i < n; i++) {
        if ((i + 1) % 2 == 0) { 
            for (int j = 0; j < n; j++) {
                if (a[i][j] < 0) {
                    product *= a[i][j];
                    hasNegative = true;
                }
            }
        }
    }

    if (hasNegative)
        cout << "Добуток від’ємних елементів у парних рядках = " << product << endl;
    else
        cout << "У парних рядках немає від’ємних елементів." << endl;

    return 0;
}


