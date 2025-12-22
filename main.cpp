/*
 * David PROSPERIN Riana Chauvet Raherimalala
 * TP4 
 * 
 * .......
 * 
 */


#include <cassert>
#include <iostream>

#include "repertoire.h"
#include "utilitaires.h"
#include "utilitaire_generation.h"

using namespace std;


int main() {
    string nom = genererNomPrenom("Noms_TP4.txt", 1000);
    string prenom = genererNomPrenom("Prenoms_TP4.txt", 11612);
    string tel = genererTel();
    cout << nom << " " << prenom << " " << tel << endl;

    /* ============ Test egalitePersonne ============ */
    auto personne1 = genererPersonne();
    auto personne2 = genererPersonne();

    Personne personne3;
    personne3.prenom = "David";
    personne3.nom    = "Prosperin";
    personne3.numero = "0533223399";

    Personne personne4 = personne3;

    assert(!egalitePersonne(personne1, personne2) && "Les deux personnes sont différentes.");
    assert(egalitePersonne(personne3, personne4) && "Les deux personnes sont égales.");

    /*  ============ Test comparerPersonne ============ */
    Personne personne5;
    personne5.prenom = "Riana";
    personne5.nom    = "Lolo";
    personne5.numero = "0533223399";

    cout << "=== personne5 ===" << endl;
    affichagePersonne(personne5);
    cout << "=== personne3 ===" << endl;
    affichagePersonne(personne3);

    assert(comparerPersonne(personne5, personne3) && "personne5 est placée avant la personne3");
    assert(!comparerPersonne(personne3, personne5) && "personne3 est placée avant la personne5");

    Personne personne6;
    personne6.prenom = "Riana";
    personne6.nom    = "Prosperin";
    personne6.numero = "0533223399";

    assert(comparerPersonne(personne3, personne6) && "personne3 est placée avant la personne6");
    assert(!comparerPersonne(personne6, personne3) && "personne6 est placée avant la personne3");

    Personne personne7;
    personne7.prenom = "David";
    personne7.nom    = "Prosperin";
    personne7.numero = "0533223396";

    assert(comparerPersonne(personne7, personne3) && "personne3 est placée avant la personne7");
    assert(!comparerPersonne(personne3, personne7) && "personne7 est placée avant la personne3");

    /*  ============ Test ajouter ============ */
    // Cas la personne existe déjà
    auto elementListe1 = creerElementListe(personne6);
    auto teteListe = ajouter(elementListe1, personne6);

    assert(
        teteListe == elementListe1 && teteListe->suivant == nullptr &&
        "La personne6 existe déjà en tête de liste");

    // Ajout d'une personne en fin de liste
    auto elementListe2 = creerElementListe(personne7);
    auto teteListe2 = ajouter(elementListe2, personne6);

    assert(
        egalitePersonne(teteListe2->personne, personne7) &&
        egalitePersonne(teteListe2->suivant->personne, personne6) &&
        teteListe2->suivant->suivant == nullptr &&
        "Personne6 est placé à la fin de la liste");

    // Ajout d'une personne en début de liste
    auto elementListe3 = creerElementListe(personne6);
    auto teteListe3 = ajouter(elementListe3, personne7);

    assert(
        egalitePersonne(teteListe3->personne, personne7) &&
        egalitePersonne(teteListe3->suivant->personne, personne6) &&
        teteListe3->suivant->suivant == nullptr &&
        "Personne7 est placé en début de liste");

    // Cas ajout d'un entre deux éléments existant
    auto elementListe4 = creerElementListe(personne5);
    auto teteListe4 = ajouter(elementListe4, personne6);
    // personne7 s'insère entre personne5 et personne6
    auto teteListe5 = ajouter(teteListe4, personne7);

    assert(
        egalitePersonne(teteListe5->personne, personne5) &&
        egalitePersonne(teteListe5->suivant->personne, personne7) &&
        egalitePersonne(teteListe5->suivant->suivant->personne, personne6) &&
        teteListe5->suivant->suivant->suivant == nullptr &&
        "Personne5 -> Personne7 -> Personne6");

    // On test l'ajout d'une personne qui existe déjà dans une liste de 3 éléments
    auto teteListe6 = ajouter(teteListe5, personne7);

    assert(
        egalitePersonne(teteListe6->personne, personne5) &&
        egalitePersonne(teteListe6->suivant->personne, personne7) &&
        egalitePersonne(teteListe6->suivant->suivant->personne, personne6) &&
        teteListe6->suivant->suivant->suivant == nullptr &&
        "Personne5 -> Personne7 -> Personne6");

    /*  ============ Test afficher ============ */
    cout << "=== liste1 ===" << endl;
    afficher(elementListe1);
    cout << "=== liste2 ===" << endl;
    afficher(teteListe2);
    cout << "=== liste3 ===" << endl;
    afficher(teteListe3);
    cout << "=== liste4 ===" << endl;
    afficher(teteListe5);

    /*  ============ Test rechercher ============ */
    // L'élément n'existe pas
    assert(rechercher(teteListe5, personne3) == -1 &&
        "L'élément n'est pas présent dans la liste");
    // L'élément est en milieu de liste
    assert(rechercher(teteListe5, personne7) == 1 &&
        "Personne7 est situé à la position 1 dans la liste");
    // L'élément est en fin de liste
    assert(rechercher(teteListe5, personne6) == 2 &&
        "Personne6 est situé à la position 2 dans la liste");
    // L'élément est en début de liste
    assert(rechercher(teteListe5, personne5) == 0 &&
        "Personne5 est situé à la position 0 dans la liste");

    /*  ============ Test supprimer ============ */
    // L'élément n'existe pas
    auto supp1 = supprimer(teteListe5, personne3);

    assert(supp1 == teteListe5 &&
           egalitePersonne(teteListe5->personne, personne5) &&
           egalitePersonne(teteListe5->suivant->personne, personne7) &&
           egalitePersonne(teteListe5->suivant->suivant->personne, personne6) &&
           teteListe5->suivant->suivant->suivant == nullptr &&
           "personne3 n'est pas dans la liste donc rien n'est supprimé");

    // L'élément est en milieu de liste
    auto supp2 = supprimer(teteListe5, personne7);

    assert(supp2 == teteListe5 &&
           egalitePersonne(teteListe5->personne, personne5) &&
           egalitePersonne(teteListe5->suivant->personne, personne6) &&
           teteListe5->suivant->suivant == nullptr &&
           "personne7 est supprimé");

    // L'élément est en fin de liste
    auto supp3 = supprimer(supp2, personne6);

    assert(supp3 == teteListe5 &&
           egalitePersonne(teteListe5->personne, personne5) &&
           teteListe5->suivant == nullptr &&
           "personne6 est supprimé");

    // L'élément est en début de liste
    auto supp4 = supprimer(supp3, personne5);

    assert(supp4 == nullptr &&
          "la liste est vide");
#ifdef TESTS_DE_MERDE
    /* Création d'un répertoire de 1000 personnes */
    clock_t debut = clock();
    auto nouvPersonne = genererPersonne();
    auto repertoire1000personnes = creerElementListe(nouvPersonne);

    for (auto i = 0; i < 1000; i++) {
        nouvPersonne = genererPersonne();
        repertoire1000personnes = ajouter(repertoire1000personnes, nouvPersonne);
    }

    float tpsCreation1000personnes = clock_diff(debut);

    /* Affichage d'un répertoire de 1000 personnes */
    debut = clock();

    afficher(repertoire1000personnes);

    float tpsAffichage1000personnes = clock_diff(debut);

    /* Recherche de 100 personnes */
    debut = clock();
    Personne personneRechercher = genererPersonne();

    for (auto i = 0; i < 100; i++) {
        personneRechercher = genererPersonne();
        rechercher(repertoire1000personnes, personneRechercher);
    }

    float tpsRecherche100personnes = clock_diff(debut);

    /* Suppression de 100 personnes */
    debut = clock();
    Personne personneSupprimer = genererPersonne();

    for (auto i = 0; i < 100; i++) {
        personneSupprimer = genererPersonne();
        supprimer(repertoire1000personnes, personneSupprimer);
    }

    float tpsSupprimer100personnes = clock_diff(debut);

    cout << "Le temps de création d'un répertoire contenant 1000 personnes est de " << tpsCreation1000personnes <<
            " secondes" << endl;
    cout << "Le temps d'afficher un répertoire contenant 1000 personnes est de " << tpsAffichage1000personnes <<
            " secondes" << endl;
    cout << "Le temps de rechercher 100 personnes dans un répertoire contenant 1000 personnes est de " << tpsRecherche100personnes <<
            " secondes" << endl;
    cout << "Le temps de supprimer 100 personnes dans un répertoire contenant 1000 personnes est de " << tpsSupprimer100personnes <<
            " secondes" << endl;

#endif


    /* Test des équivalents utilisant les tableaux */
    /* ============ Test de ajouter ============== */

    // Ajout d'une personne dans une liste vide
    TabPersonne tabPersonne;
    ajouter(tabPersonne, personne3);

    assert(
        tabPersonne.size() == 1 &&
        egalitePersonne(tabPersonne[0], personne3) &&
        "tabPersonne contient personne3 en position 0");

    // Ajout d'une personne à la fin du tableau
    ajouter(tabPersonne, personne6);

    assert(
        tabPersonne.size() == 2 &&
        egalitePersonne(tabPersonne[0], personne3) &&
        egalitePersonne(tabPersonne[1], personne6) &&
        "tabPersonne contient : personne3, personne6");

    // Ajout d'une personne en début du tableau
    ajouter(tabPersonne, personne5);

    assert(
        tabPersonne.size() == 3 &&
        egalitePersonne(tabPersonne[0], personne5) &&
        egalitePersonne(tabPersonne[1], personne3) &&
        egalitePersonne(tabPersonne[2], personne6) &&
        "tabPersonne contient : personne5, personne3, personne6");

    /* ========= Test de la fonction afficher ========= */
    cout << "=== tabPersonne ===" << endl;
    afficher(tabPersonne);

    // Ajout d'une personne au milieu du tableau
    ajouter(tabPersonne, personne7);

    /* ========= Test de la fonction afficher ========= */
    cout << "=== tabPersonne ===" << endl;
    afficher(tabPersonne);

    assert(
        tabPersonne.size() == 4 &&
        egalitePersonne(tabPersonne[0], personne5) &&
        egalitePersonne(tabPersonne[1], personne7) &&
        egalitePersonne(tabPersonne[2], personne3) &&
        egalitePersonne(tabPersonne[3], personne6) &&
        "tabPersonne contient : personne5, personne7, personne3, personne6");

    // Ajout d'un doublon
    ajouter(tabPersonne, personne7);

    assert(
        tabPersonne.size() == 4 &&
        egalitePersonne(tabPersonne[0], personne5) &&
        egalitePersonne(tabPersonne[1], personne7) &&
        egalitePersonne(tabPersonne[2], personne3) &&
        egalitePersonne(tabPersonne[3], personne6) &&
        "tabPersonne contient : personne5, personne7, personne3, personne6");

    /* ============ Test de rechercher ============== */
    // Rechercher une personne existante
    assert(rechercher(tabPersonne, personne7) == 1 &&
        "personne7 est en position 1 dans tabPersonne");

    // Rechercher une personne inexistante
    assert(rechercher(tabPersonne, personne1) == -1 &&
        "personne1 n'est pas présente dans tabPersonne");

    /*  ============ Test de supprimer ============== */
    // Supprimer une personne d'un tableau vide
    TabPersonne tabVide = {};

    supprimer(tabVide, personne7);

    assert(tabVide.empty() && "tabVide est vide");
    // Supprimer une personne en début de tableau
    supprimer(tabPersonne, personne5);

    assert(
        tabPersonne.size() == 3 &&
        egalitePersonne(tabPersonne[0], personne7) &&
        egalitePersonne(tabPersonne[1], personne3) &&
        egalitePersonne(tabPersonne[2], personne6) &&
        "tabPersonne contient : personne7, personne3, personne6");

    // Supprimer une personne en fin de tableau
    supprimer(tabPersonne, personne6);

    assert(
        tabPersonne.size() == 2 &&
        egalitePersonne(tabPersonne[0], personne7) &&
        egalitePersonne(tabPersonne[1], personne3) &&
        "tabPersonne contient : personne7, personne3");

    // Supprimer une personne qui n'est pas dans le tableau
    supprimer(tabPersonne, personne6);

    assert(
        tabPersonne.size() == 2 &&
        egalitePersonne(tabPersonne[0], personne7) &&
        egalitePersonne(tabPersonne[1], personne3) &&
        "tabPersonne contient : personne7, personne3");

    return 0;
}
