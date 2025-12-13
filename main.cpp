/*
 * Nom1 Nom2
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
    assert(!comparerPersonne(personne3, personne5) && "personne5 est placée avant la personne3");

    Personne personne6;
    personne6.prenom = "Riana";
    personne6.nom    = "Prosperin";
    personne6.numero = "0533223399";

    assert(comparerPersonne(personne3, personne6) && "personne3 est placée avant la personne6");
    assert(!comparerPersonne(personne6, personne3) && "personne3 est placée avant la personne6");

    Personne personne7;
    personne7.prenom = "David";
    personne7.nom    = "Prosperin";
    personne7.numero = "0533223396";

    assert(comparerPersonne(personne7, personne3) && "personne3 est placée avant la personne7");
    assert(!comparerPersonne(personne3, personne7) && "personne3 est placée avant la personne7");

    /*  ============ Test ajouter ============ */
    // Cas la personne existe déjà
    auto elementListe1 = creerElementListe(personne6);
    auto teteListe = ajouter(elementListe1, personne6);

    assert(
        teteListe == elementListe1 && teteListe->suivant == nullptr &&
        "La personne6 existe déjà en tête de liste");

    // Cas ajout en tête de liste
    auto elementListe2 = creerElementListe(personne6);
    auto teteListe2 = ajouter(elementListe2, personne7);

    assert(
        teteListe2 == elementListe2 &&
        egalitePersonne(teteListe2->personne, personne7) &&
        egalitePersonne(teteListe2->suivant->personne, personne6) &&
        teteListe2->suivant->suivant == nullptr &&
        "La personne7 est placée avent la personne6");

    // Cas ajout en fin de liste
    auto elementListe3 = creerElementListe(personne7);
    auto teteListe3 = ajouter(elementListe3, personne6);

    assert(
        teteListe3 == elementListe3 &&
        egalitePersonne(teteListe3->personne, personne6) &&
        egalitePersonne(teteListe3->suivant->personne, personne7) &&
        teteListe3->suivant->suivant == nullptr &&
        "La personne6 est placée avent la personne7");

    // Cas ajout entre deux éléments
    //auto elementListe4 = creerElementListe(personne7);



    return 0;
}
