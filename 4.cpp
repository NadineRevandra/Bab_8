#include <iostream>
using namespace std;

//fungsi baca data
int pangkatRekursif(int x, int y) {
    if (y == 0) {
        return 1;
    } else {
        return x * pangkatRekursif(x, y - 1);
    }
}

int main() {
    int x, y;
    cout << "Masukkkan bilangan (x): ";
    cin >> x;
    cout << "Masukkan bilangan (y): ";
    cin >> y;

    cout << x << "^" << y << " = " << pangkatRekursif(x, y) << endl;
    return 0;
}
