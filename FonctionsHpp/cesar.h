#ifndef CESAR_HPP
#define CESAR_HPP

int SaisieDecalage(int min, int max, std::string& phraseSaisie);

char DecalerCaractere(char c, int decalage);

void DecalerFichier(const std::string& source, const std::string& destination, int decalage);

void ChiffrementCesar(const std::string& source, const std::string& destination, int cle);

void DechiffrementCesar(const std::string& source, const std::string& destination, int cle);

#endif