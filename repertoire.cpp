//
// Created by David PROSPÉRIN on 03/12/2025.
//

#include "repertoire.h"

elementListe* ajouter(elementListe* teteListe, const Personne& nouvPersonne) {
    auto it           = teteListe;
    auto itPrecedent  = teteListe;
    auto nouvElementListe         = creerElementListe(nouvPersonne);

    while (it->suivant != nullptr) {

        if (egalitePersonne(it->personne, nouvPersonne)) {
            // La personne existe déjà
            return teteListe;
        }

        if (comparerPersonne(nouvPersonne, it->personne)) {
            // On est entre 2 éléments
            itPrecedent->suivant = nouvElementListe;
            nouvElementListe->suivant = it;
            return teteListe;
        }

        itPrecedent = it;
        it = it->suivant;
    }

    if (egalitePersonne(it->personne, nouvPersonne)) {
        // La personne existe déjà
        return teteListe;
    }

    if (comparerPersonne(nouvPersonne, it->personne)) {
        // nouvPersonne doit être placé avant it->personne
        if (it == teteListe) {
            // On est en début de liste
            nouvElementListe->suivant = teteListe;
            return nouvElementListe;
        }

        // On est entre 2 éléments
        itPrecedent->suivant = nouvElementListe;
        nouvElementListe->suivant = it;
        return teteListe;
    }

    // nouvPersonne doit être placé après it->personne
    it->suivant = nouvElementListe;
    return teteListe;
}

void afficher(elementListe *teteListe) {
    elementListe *it = teteListe;
    while (it != nullptr) {
        affichagePersonne(it->personne);
        it = it->suivant;
    }
}

int rechercher(elementListe *teteListe, const Personne& personne) {
    const elementListe *it = teteListe;
    int i = 0;

    while (it != nullptr) {
        if (egalitePersonne(it->personne, personne)) {
            return i;
        }
        i++;
        it = it->suivant;
    }
    return -1;
}

void detruire(elementListe *teteListe) {
    elementListe *it = teteListe;
    while (it != nullptr) {
        auto *it_temps = it;
        it = it->suivant;
        delete it_temps;
    }
}

elementListe * supprimer(elementListe *teteListe, const Personne &personne) {
    elementListe *it = teteListe;
    elementListe *itPrecedent = teteListe;

    while (it != nullptr) {
        if (egalitePersonne(it->personne, personne)) {
            if (teteListe == it && it->suivant == nullptr) {
                // S'il n'y a qu'un seul élément dans la liste à supprimer
                return nullptr;
            }
            itPrecedent->suivant = it->suivant;
        }

        itPrecedent = it;
        it = it->suivant;
    }
    return teteListe;
}

