#include <iostream>
#include <string>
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