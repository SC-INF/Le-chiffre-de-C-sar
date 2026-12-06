#include <iostream>
#include <string>
#include <fstream>
#include <stdexcept>
#include <cctype>
#include "./../FonctionsHpp/cesar.h"

using namespace std;

const int nbLettres = 26;

void VerifierCle(int cle) {
    if (cle < 0 || cle >= nbLettres) {
        throw invalid_argument("la clé doit être comprise entre 0 et 25.");
    }
}


char DecalerCaractere(char c, int cle) {

    if (isalpha(c)) {
        if (toupper(c) == c) {
            return static_cast<char>((c - 'A' + cle) % nbLettres + 'A');
        }
        else {
            return static_cast<char>((c - 'a' + cle) % nbLettres + 'a');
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
        throw runtime_error("impossible d'ouvrir le fichier source.");
    }

    sortie.open(destination);
    if (!sortie) {
        throw runtime_error("impossible d'ouvrir le fichier de sortie.");
    }

    char c;
    while (entree.get(c)) {

        sortie << DecalerCaractere(c, cle);

    }

    entree.close();
    sortie.close();
}

void ChiffrementCesar(const string& source, const string& destination, int cle) {
    VerifierCle(cle);
    if (cle == 0) {
        return;   // rien n'est ouvert -> aucun fichier créé ni remplacé
    }
    DecalerFichier(source, destination, cle);
}

void DechiffrementCesar(const string& source, const string& destination, int cle) {
    VerifierCle(cle);
    if (cle == 0) {
        return;
    }
    cle = nbLettres - cle; //On inverse le décalage en cas de déchiffrement.
    DecalerFichier(source, destination, cle);
}


