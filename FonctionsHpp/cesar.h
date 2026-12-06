#ifndef CESAR_HPP
#define CESAR_HPP

#include <string>

void VerifierCle(int cle);

char DecalerCaractere(char c, int cle);

void DecalerFichier(const std::string& source, const std::string& destination, int cle);

void ChiffrementCesar(const std::string& source, const std::string& destination, int cle);

void DechiffrementCesar(const std::string& source, const std::string& destination, int cle);

#endif