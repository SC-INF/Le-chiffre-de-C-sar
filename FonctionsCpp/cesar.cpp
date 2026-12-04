#include <iostream>
#include <string>
#include <fstream>
#include <cctype>
#include "./../FonctionsHpp/cesar.h"

using namespace std;

int SaisieDecalage(int min, int max, string& phraseSaisie) {

    int saisie = -1;

    cout << phraseSaisie << "[" << min << "-" << max << "] : ";
    cin >> saisie;
    if (saisie >= min && saisie <= max) {
        return saisie;
    }
    else {
        throw invalid_argument("Valeur hors borne.\n");
    }
}

char DecalerCaractere(char c, int decalage) {
    const int nbCaracteres = 25;

    if (isalpha(c)) {
        if (toupper(c) == c) {
            c = static_cast<char>((c - 'A' + decalage) % nbCaracteres);
        }
        else {
            c = static_cast<char>((c - 'a' + decalage) % nbCaracteres);
        }
    }
    else {
        return c; //Si ce n'est pas un caractère on retourne le caractère lui même.
    }
}

void DecalerFichier(const string& source, const string& destination, int cle) {
    ifstream entree;
    ofstream sortie;

    entree.open(source);
    if (!entree) {
        throw runtime_error("Erreur ouverture fichier source.\n");
    }

    sortie.open(destination);
    if (!sortie) {
        throw runtime_error("Erreur ouverture fichier sortie.\n");
    }

    char c;
    while (entree.get(c)) {

        sortie << DecalerCaractere(c, cle);

    }

    entree.close();
    sortie.close();
}

void ChiffrementCesar(const string& source, const string& destination, int cle) {
    DecalerFichier(source, destination, cle);
}

void DechiffrementCesar(const string& source, const string& destination, int cle) {
    const int nbCarac = 26;

    cle = 26 - cle; //On inverse le décalage en cas de déchiffrement.
    DecalerFichier(source, destination, cle);
}


