//
// Created by David PROSPÉRIN on 03/12/2025.
//

#ifndef SMP_TP4_UTILITAIRES_H
#define SMP_TP4_UTILITAIRES_H

#include "type_def.h"
#include "utilitaire_generation.h"
#include <ctime>

Personne genererPersonne();
elementListe* creerElementListe(Personne personne);
void affichagePersonne(const Personne& personne);
bool egalitePersonne(const Personne &personne1, const Personne& personne2);
bool comparerPersonne(const Personne &personne1, const Personne& personne2);
float clock_diff(clock_t clock1);

#endif //SMP_TP4_UTILITAIRES_H