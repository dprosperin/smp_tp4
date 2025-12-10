//
// Created by David PROSPÉRIN on 03/12/2025.
//

#ifndef SMP_TP4_TYPE_DEF_H
#define SMP_TP4_TYPE_DEF_H
#include <string>

struct Personne {
    std::string nom;
    std::string prenom;
    std::string numero;
};

struct elementListe {
    Personne personne;
    elementListe* suivant;
    elementListe* precedent;
};

#endif //SMP_TP4_TYPE_DEF_H