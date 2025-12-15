//
// Created by David PROSPÉRIN on 03/12/2025.
//

#include "utilitaires.h"

#include <cassert>
#include <iostream>
#include <utility>

Personne genererPersonne() {
    auto personne    = new Personne();
    personne->nom   = genererNomPrenom("Noms_TP4.txt", 1000);
    personne->prenom = genererNomPrenom("Prenoms_TP4.txt", 11612);
    personne->numero = genererTel();

    return *personne;
}

elementListe* creerElementListe(Personne personne) {
    auto nouv_elementListe       = new elementListe();
    nouv_elementListe->personne  = std::move(personne);
    nouv_elementListe->suivant   = nullptr;

    return nouv_elementListe;
}

void affichagePersonne(const Personne& personne) {
    cout << "Prenom :" << personne.prenom << std::endl;
    cout << "Nom    :" << personne.nom    << std::endl;
    cout << "Tel    :" << personne.numero << std::endl;
}

bool egalitePersonne(const Personne& personne1, const Personne& personne2) {
    return personne1.prenom == personne2.prenom &&
           personne1.nom    == personne2.nom &&
           personne1.numero == personne2.numero;
}

bool comparerPersonne(const Personne& personne1, const Personne& personne2) {
    assert(!egalitePersonne(personne1, personne2) && "Les deux personnes doivent être différentes.");

    if (personne1.nom != personne2.nom)
        return personne1.nom < personne2.nom;

    if (personne1.prenom != personne2.prenom)
        return personne1.prenom < personne2.prenom;

    if (personne1.numero != personne2.numero)
        return personne1.numero < personne2.numero;

    return false;
}

float clock_diff(clock_t clock1) {
    return static_cast<float>(clock() - clock1)/CLOCKS_PER_SEC;
}

