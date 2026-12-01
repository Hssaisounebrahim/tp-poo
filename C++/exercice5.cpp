#include <iostream>
#include "etudiant.hpp"

void bonusValeur(Etudiant e)      { e.ajouterNote(20); }   // travaille sur une COPIE
void bonusReference(Etudiant& e)  { e.ajouterNote(20); }   // travaille sur l'ORIGINAL

int main() {
    // Etape 1 : e2 = e1 -> COPIE de l'objet
    Etudiant e1("R100000001", "Alami", "Sara");
    e1.ajouterNote(12);
    Etudiant e2 = e1;
    e2.ajouterNote(15);
    std::cout << "Etape 1 : e1=" << e1.nombreNotes() << " e2=" << e2.nombreNotes() << std::endl; // 1 et 2

    // Etape 2 : comportement inverse -> PARTAGE grace a la reference
    Etudiant& e3 = e1;
    e3.ajouterNote(18);
    std::cout << "Etape 2 : e1=" << e1.nombreNotes() << " e3=" << e3.nombreNotes() << std::endl; // 2 et 2

    // Etape 3 : passage de parametres
    bonusValeur(e1);
    std::cout << "Etape 3 (valeur)    : e1=" << e1.nombreNotes() << std::endl;  // 2
    bonusReference(e1);
    std::cout << "Etape 3 (reference) : e1=" << e1.nombreNotes() << std::endl;  // 3
    return 0;
}
