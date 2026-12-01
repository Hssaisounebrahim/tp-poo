#include <iostream>
#include <string>
#include "etudiant.hpp"

int main() {
    Etudiant a("R130456789", "El Idrissi", "Amine");
    Etudiant& b = a;                                     // alias
    Etudiant c("R130456789", "El Idrissi", "Amine");     // doublon
    Etudiant d("R135551234", "El Idrissi", "Amine");     // homonyme

    std::cout << std::boolalpha;
    // Identite : meme adresse memoire ?
    std::cout << "Identite a,b : " << (&a == &b) << std::endl;  // true
    std::cout << "Identite a,c : " << (&a == &c) << std::endl;  // false
    std::cout << "Identite a,d : " << (&a == &d) << std::endl;  // false

    // Egalite : operator== defini dans la classe (sur le CNE)
    // AVANT l'ajout de operator== : erreur de compilation (pas d'egalite par defaut)
    std::cout << "Egalite  a,b : " << (a == b) << std::endl;    // true
    std::cout << "Egalite  a,c : " << (a == c) << std::endl;    // true
    std::cout << "Egalite  a,d : " << (a == d) << std::endl;    // false

    // Etape 4 : chaines
    std::string s1 = "bonjour";
    std::string s2 = std::string("bon") + "jour";   // construite a l'execution
    std::cout << "s1 == s2 (contenu)  : " << (s1 == s2) << std::endl;                     // true
    std::cout << "memes adresses      : " << (s1.c_str() == s2.c_str()) << std::endl;     // false
    return 0;
}
