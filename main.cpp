#include <iostream>
#include <fstream>
#include <string>
#include "./FonctionsHpp/cesar.h"
#include "./FonctionsHpp/utilitaire.h"

using namespace std;

int main() {
    int cle{};
    const int minBorne = 0;
    const int maxBorne = 25;
    const string fichierClair{"Output/clair.txt"};       
    const string fichierChiffre{"Output/chiffre.txt"};
    const string fichierDechiffre{"Output/dechiffre.txt"};
    string phraseSaisie {"Veuillez saisir un entier dans la borne mentionee "};


    cout << "Ce programme permet de chiffrer le contenu d'un fichier avec Cesar." << endl;

    SautDeLigne(3);

    try {
        cle = SaisieDecalage(minBorne, maxBorne, phraseSaisie);
        ChiffrementCesar(fichierClair, fichierChiffre, cle);
        DechiffrementCesar(fichierChiffre, fichierDechiffre, cle);
    }
    catch (const exception& erreur) {
        cout << "Erreur : " << erreur.what() << endl;
    }

    return 0;
}