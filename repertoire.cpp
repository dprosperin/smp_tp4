//
// Created by David PROSPÉRIN on 03/12/2025.
//

#include "repertoire.h"

elementListe* ajouter(elementListe* teteListe, const Personne& nouvPersonne)
{
    // Cas liste vide
    if (teteListe == nullptr) {
        return creerElementListe(nouvPersonne);
    }

    elementListe* courant = teteListe;
    elementListe* precedent = nullptr;

    // Parcours de la liste
    while (courant != nullptr) {

        // La personne existe déjà
        if (egalitePersonne(courant->personne, nouvPersonne)) {
            return teteListe;
        }

        // On a trouvé la bonne position
        if (comparerPersonne(nouvPersonne, courant->personne)) {
            elementListe* nouv = creerElementListe(nouvPersonne);

            if (precedent == nullptr) {
                // Insertion en tête
                nouv->suivant = teteListe;
                return nouv;
            } else {
                // Insertion entre deux éléments
                precedent->suivant = nouv;
                nouv->suivant = courant;
                return teteListe;
            }
        }

        precedent = courant;
        courant = courant->suivant;
    }

    // Insertion en fin de liste
    precedent->suivant = creerElementListe(nouvPersonne);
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

