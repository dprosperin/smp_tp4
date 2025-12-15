//
// Created by David PROSPÉRIN on 03/12/2025.
//

#ifndef SMP_TP4_REPERTOIRE_H
#define SMP_TP4_REPERTOIRE_H

#include "utilitaires.h"

elementListe* ajouter(elementListe* teteListe, const Personne& nouvPersonne);
void afficher(elementListe* teteListe);
int rechercher(elementListe* teteListe, const Personne& personne);
elementListe* supprimer(elementListe* teteListe, const Personne& personne);

#endif //SMP_TP4_REPERTOIRE_H