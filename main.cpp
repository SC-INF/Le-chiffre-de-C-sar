#include <iostream>
#include <fstream>
#include <string>
#include "./FonctionsHpp/cesar.h"
#include "./FonctionsHpp/utilitaire.h"

using namespace std;

int main() {
    int decalage{};
    const int minBorne = 0;
    const int maxBorne = 25;
    const string nomFichierChiff{"claire.txt"};
    const string nomFichierDechi{"chiffre.txt"};
    string phraseSaisie {"Veuillez saisir un entier dans la borne mentionee "};


    cout << "Ce programme permet de chiffrer le contenu d'un fichier avec Cesar." << endl;

    SautDeLigne(3);

    try {
        decalage = SaisieDecalage(minBorne, maxBorne, phraseSaisie);
    }
    catch (const exception& erreur) {
        cout << "Erreur : " << erreur.what() << endl;
    }

    

    return 0;
}