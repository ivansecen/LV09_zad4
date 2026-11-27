#include <iostream>
#include <cctype>

using namespace std;

int main() {
    int n;
    char vrh, poravnanje;

    cout << "Unesite velicinu n (2 <= n <= 20): ";
    cin >> n;
    cout << "Unesite polozaj vrha (G/D) i poravnanje (L/D): ";
    cin >> vrh >> poravnanje;

    // Pretvaranje u velika slova radi lakse provjere (npr. ako korisnik unese 'g' i 'l')
    vrh = toupper(vrh);
    poravnanje = toupper(poravnanje);

    // Provjera valjanosti unosa
    if (n < 2 || n > 20 || (vrh != 'G' && vrh != 'D') || (poravnanje != 'L' && poravnanje != 'D')) {
        cout << "Neispravan unos!" << endl;
        return 0;
    }

    // Ispis mreze n x n
    for (int i = 0; i < n; i++) {
        // Odredivanje broja znakova '#' u trenutnom retku
        int brojZnakova;
        if (vrh == 'G') {
            brojZnakova = i + 1;     // Od 1 prema n
        }
        else {
            brojZnakova = n - i;     // Od n prema 1
        }

        // Ispis pojedinog retka s obzirom na poravnanje
        for (int j = 0; j < n; j++) {
            if (poravnanje == 'L') {
                if (j < brojZnakova) cout << "#";
                else cout << ".";
            }
            else { // poravnanje == 'D'
                if (j >= n - brojZnakova) cout << "#";
                else cout << ".";
            }
        }
        cout << endl;
    }

    return 0;
}

