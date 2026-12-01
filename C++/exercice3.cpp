#include <iomanip>
#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>

double moyenne(const std::vector<double>& notes) {
    double somme = 0;
    for (double n : notes) {
        somme += n;
    }
    return somme / notes.size();
}

std::string mention(double m) {
    if (m >= 16) return "Tres bien";
    if (m >= 14) return "Bien";
    if (m >= 12) return "Assez bien";
    if (m >= 10) return "Passable";
    return "Ajourne";
}

int main() {
    std::vector<double> notes{12.5, 9.0, 14.0, 16.5};
    for (std::size_t i = 0; i < notes.size(); ++i) {
        std::cout << "Note " << i + 1 << " : " << notes[i] << "\n";  // 9 et non 9.0
    }
    double m = moyenne(notes);
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Moyenne : " << m << " (" << mention(m) << ")\n";

    notes.push_back(11.0);
    std::cout << notes.size() << " notes, moyenne : " << moyenne(notes) << "\n";

    try {
        notes.at(10);  // leve std::out_of_range
    } catch (const std::out_of_range& e) {
        std::cout << "Erreur : " << e.what() << "\n";
    }
    // notes[10] ne verifie pas les bornes : comportement indefini (a ne pas faire).
    return 0;
}

