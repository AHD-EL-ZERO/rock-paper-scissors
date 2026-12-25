#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));

    string noms[4] = {"", "Pierre", "Feuille", "Ciseaux"};
    string nom;
    char rejouer;

    cout << "=== PIERRE - FEUILLE - CISEAUX ===\n";
    cout << "Votre prenom : ";
    cin >> nom;

    do {
        int scoreJoueur = 0, scoreOrdi = 0;
        cout << "\nLe premier a 3 points gagne !\n";

        while (scoreJoueur < 3 && scoreOrdi < 3) {
            int joueur, ordi;
            cout << "\n1 = Pierre, 2 = Feuille, 3 = Ciseaux : ";

            if (!(cin >> joueur)) {
                if (cin.eof()) return 0;
                cin.clear();              // إلغاء خطأ الإدخال
                cin.ignore(1000, '\n');   // حذف ما كتبه المستخدم
                joueur = 0;
            }

            if (joueur < 1 || joueur > 3) {
                cout << "Choix invalide !\n";
                continue;
            }

            ordi = rand() % 3 + 1;
            cout << nom << " : " << noms[joueur]
                 << "  |  Ordinateur : " << noms[ordi] << endl;

            if (joueur == ordi) {
                cout << "Egalite !\n";
            }
            else if ((joueur == 1 && ordi == 3) ||
                     (joueur == 2 && ordi == 1) ||
                     (joueur == 3 && ordi == 2)) {
                cout << "Point pour " << nom << " !\n";
                scoreJoueur++;
            }
            else {
                cout << "Point pour l'ordinateur !\n";
                scoreOrdi++;
            }

            cout << "Score : " << scoreJoueur << " - " << scoreOrdi << endl;
        }

        if (scoreJoueur == 3) {
            cout << "\nBravo " << nom << ", vous avez gagne la partie !\n";
        } else {
            cout << "\nL'ordinateur a gagne la partie.\n";
        }

        cout << "Rejouer ? (o/n) : ";
        cin >> rejouer;
    } while (cin && (rejouer == 'o' || rejouer == 'O'));

    cout << "Au revoir " << nom << " !\n";
    return 0;
}
