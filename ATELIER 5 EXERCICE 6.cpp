//=====EXERCICE 6
#include <iostream>
using namespace std;

// Définition de la template de classe point
template <class T>
class point {
    T x, y;  // coordonnees x et y de type T
public:
    // constructeur qui initialise les coordonnees
    point(T abs, T ord) { x = abs; y = ord; }

    // methode pour afficher les coordonnees
    void affiche();
};

// methode affiche pour la classe point
template <class T>
void point<T>::affiche() {
    cout << "Coordonnees : " << int(x) << " " << int(y) << "\n";  // conversion explicite en int pour afficher comme des nombres
}

int main() {
    // creation d'un objet point avec des coordonnées sous forme de char (codes ASCII)
    point<char> p(60, 65);
    p.affiche();  // Affiche les Coordonnees : 60 65

    return 0;
}
