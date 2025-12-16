//
// Created by David PROSPÉRIN on 03/12/2025.
//

#ifndef SMP_TP4_REPERTOIRE_H
#define SMP_TP4_REPERTOIRE_H

#include "utilitaires.h"
#include <vector>

using TabPersonne = vector<Personne>;

elementListe* ajouter(elementListe* teteListe, const Personne& nouvPersonne);
void afficher(elementListe* teteListe);
int rechercher(elementListe* teteListe, const Personne& personne);
elementListe* supprimer(elementListe* teteListe, const Personne& personne);

TabPersonne ajouter(TabPersonne &tab_personne, const Personne& personne);
void afficher(const TabPersonne& tab_personne);
int rechercher(const TabPersonne& tab_personne, const Personne& personne);
TabPersonne supprimer(TabPersonne &tab_personne, const Personne& personne);

#endif //SMP_TP4_REPERTOIRE_H