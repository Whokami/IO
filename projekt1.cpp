#include <iostream>

using namespace std;

int silnia(int n) {
    int wynik = 1;
    for (int i = 1; i <= n; i++) {
        wynik *= i;
    }
    return wynik;
}

bool czyPierwsza(int n) {
    if (n <= 1) return false;

    for (int i = 2; i < n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    int a, b;
    cout << "Podaj liczbe calkowita ";
    cin >> a >> b;
    int wyjscie;
    do {
        cout << endl;
        cout << endl;
        cout << "MENU" << endl;
        cout << "Podaj numer czynnosci, ktora chcesz wykonac" << endl;
        cout << "1. Silnia" << endl;
        cout << "2. Czy liczba jest pierwsza" << endl;

        cout << "0. Wyjscie" << endl;
        cin >> wyjscie;

        if (wyjscie == 1)
        {
            int x;
            cout << "Podaj liczbe: ";
            cin >> x;
            cout << "Silnia = " << silnia(x) << endl;
        }


        if (wyjscie == 2)
        {
            int x;
            cout << "Podaj liczbe: ";
            cin >> x;

            if (czyPierwsza(x)) cout << "TAK" << endl;
            else cout << "NIE" << endl;
        }

    } while(wyjscie != 0);
    return 0;
}
