#include <iostream>
#include <chrono>

int main() {
    auto debut = std::chrono::steady_clock::now();

    long long somme = 0;
    for (long long i = 0; i < 10000000; ++i)
        somme += i % 7;

    auto fin = std::chrono::steady_clock::now();
    double ms = std::chrono::duration<double, std::milli>(fin - debut).count();

    std::cout << "Somme : " << somme << std::endl;
    std::cout << "Duree : " << ms << " ms" << std::endl;
    return 0;
}
