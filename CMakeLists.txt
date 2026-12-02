cmake_minimum_required(VERSION 4.3)
project(Le_chiffre_de_C_sar)

set(CMAKE_CXX_STANDARD 20)

add_executable(Le_chiffre_de_C_sar main.cpp
        FonctionsHpp/cesar.h
        FonctionsCpp/cesar.cpp
        FonctionsCpp/utilitaire.cpp
        FonctionsHpp/utilitaire.h)
