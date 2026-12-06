#include <iostream>
#include <string>
#include "./FonctionsHpp/cesar.h"

using namespace std;

int main() {
    const int cle{3}; //La clé est définie dans le programme.
    const string fichierClair{"Output/clair.txt"};       
    const string fichierChiffre{"Output/chiffre.txt"};
    const string fichierDechiffre{"Output/dechiffre.txt"};


    try {
        ChiffrementCesar(fichierClair, fichierChiffre, cle);
        DechiffrementCesar(fichierChiffre, fichierDechiffre, cle);

        if (cle == 0) {
            cout << "Cle nulle : aucun fichier de sortie produit." << endl;
        }
        else {
            cout << "Texte chiffre enregistre dans chiffre.txt." << endl;
            cout << "Texte dechiffre enregistre dans dechiffre.txt." << endl;
        }
    }
    catch (const exception& erreur) {
        cout << "Erreur : " << erreur.what() << endl;
    }

    return 0;
}