#include <iostream>
#include <string>

int main() {
    int nbEtudiants = 32;
    double moyenne = 12.75;
    std::string filiere = "SD-RCC";
    bool admis = true;

    std::cout << nbEtudiants << " " << moyenne << " " << filiere << " " << admis << "\n";

    // Etape 2 : erreur detectee a la compilation (invalid conversion)
    // nbEtudiants = "trente-deux";

    // Etape 3
    std::cout << 7 / 2 << "\n";    // 3 (division entiere)
    std::cout << 7.0 / 2 << "\n";  // 3.5
    std::cout << 7 % 2 << "\n";    // 1

    // Etape 4 
    // "volatile" empeche le compilateur de calculer le resultat a l'avance.
    volatile int max = 2147483647;
    int resultat = max + 1;
    std::cout << resultat << "\n";
    long long maxLong = 2147483647LL;
    std::cout << maxLong + 1 << "\n";  // 2147483648

    // Etape 5
    std::cout << admis << "\n";                       // 1
    std::cout << std::boolalpha << admis << "\n";     // true
    return 0;
}
//Questions d'observation

//Q2.1. En Java et en C++ (typage statique), l'erreur est détectée à la compilation, avant toute exécution, car le type de chaque variable est fixé à sa déclaration. En Python (typage dynamique), le type est attaché à la valeur et non à la variable. L'affectation est donc légale, et une erreur n'apparaîtrait qu'à l'exécution, si on utilisait ensuite nb comme un nombre (par exemple nb + 1).

//Q2.2. Python 3 : / est toujours une division réelle, donc 7/2 = 3.5. Java et C++ : si les deux opérandes sont entiers, la division est entière et tronquée, donc 7/2 = 3. Dès qu'un opérande est réel (7.0/2), l'autre est converti en double et le résultat est 3.5. Python propose // pour la division entière (3). Le reste 7 % 2 vaut 1 partout.

//Q2.3.

//Python : 2147483648, car les entiers n'ont pas de taille fixe.
//Java : -2147483648, un débordement défini par la spécification (arithmétique modulo 2³²).
//C++ : le débordement d'un entier signé est un comportement indéfini. Le résultat peut être -2147483648, mais le compilateur est libre d'optimiser en supposant que cela n'arrive jamais, et le programme peut alors donner n'importe quoi. Le résultat observé n'est donc pas fiable, et c'est ce que révèle -fsanitize=undefined.
//Avec 64 bits (long en Java, long long en C++) : 2147483648 partout.//
