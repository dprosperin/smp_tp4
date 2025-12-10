//
// Created by David PROSPÉRIN on 03/12/2025.
//

#include "repertoire.h"

elementListe* ajouter(elementListe* teteListe, Personne nouvPersonne) {
    auto elementSuivant = teteListe;
    auto* elementPrecedent = teteListe;

    while (elementSuivant-> suivant != nullptr
        && comparerPersonne(elementSuivant->personne, nouvPersonne)) {

        if (egalitePersonne(elementSuivant->personne, nouvPersonne )) {
            // La personne existe déjà
            return nullptr;
        }

        elementSuivant = elementSuivant->suivant;
    }

    if (elementSuivant->suivant == nullptr) {
        // On est à la fin de la liste
        auto nouv_elementListe = new elementListe();
        nouv_elementListe->personne = nouvPersonne;
        nouv_elementListe->suivant = nullptr;
        elementSuivant->precedent = nullptr;

        return teteListe;
    }

    if (elementSuivant == teteListe) {
        // On est en début de liste
        auto nouv_elementListe = new elementListe();
        nouv_elementListe->personne = nouvPersonne;
        nouv_elementListe->suivant = teteListe;
        elementSuivant->precedent = nullptr;

        return nouv_elementListe;
    }

    // On est entre 2 éléments
    // on doit ajouter nouvPersonne avant elementSuivant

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
        // On sauvegarde la référence de l'élément suivant

        // On supprime la personne
        delete it->personne;
        it = it->suivant;
    }
}
