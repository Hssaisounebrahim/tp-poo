#include <iostream>
#include <iomanip>
#include "etudiant.hpp"

int main() {
    Etudiant e("R130456789", "El Idrissi", "Amine");
    e.ajouterNote(12.5);
    e.ajouterNote(9.0);
    e.ajouterNote(14.0);

    std::cout << e << std::endl;
    std::cout << std::fixed << std::setprecision(2)
              << "Moyenne : " << e.moyenne()
              << " - admis : " << (e.estAdmis() ? "oui" : "non") << std::endl;

    try {
        e.ajouterNote(25);
    } catch (const std::invalid_argument& ex) {
        std::cout << "Erreur : " << ex.what() << std::endl;
    }

    // Etape 3 : acces direct aux notes -> ERREUR DE COMPILATION (attribut prive)
    // e.notes.push_back(25);
    return 0;
}
