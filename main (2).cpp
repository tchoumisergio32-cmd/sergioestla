
#include <iostream>
#include <string>
using namespase std;

int main() {
    std::string verbe;

    std::cout << "Veuillez saisir un verbe à l'infinitif (sans majuscule ni accents) : ";
    std::cin >> verbe;

    // Convertit le verbe en minuscules pour une vérification plus simple
    for (char &c : verbe) {
        c = std::tolower(c);
    }
    
    // Vérification de base pour les groupes
    if (verbe.length() >= 2) {
        char avantDernier = verbe[verbe.length() - 2];
        char dernier = verbe[verbe.length() - 1];

        if (dernier == 'r') {
            if (avantDernier == 'e') {
                std::cout << "Le verbe '" << verbe << "' est un verbe du 1er groupe." << std::endl;
            } else if (avantDernier == 'i') {
                std::cout << "Le verbe '" << verbe << "' est un verbe du 2ème groupe ou du 3ème groupe." << std::endl;
            } else if (avantDernier == 'o' || avantDernier == 'a') {
                std::cout << "Le verbe '" << verbe << "' est un verbe du 3ème groupe." << std::endl;
            } else {
                std::cout << "Le verbe '" << verbe << "' se termine par -r, il pourrait être du 3ème groupe." << std::endl;
            }
        } else {
            std::cout << "Le verbe '" << verbe << "' ne se termine pas par -r." << std::endl;
        }
    } else {
        std::cout << "La saisie est trop courte pour être un verbe." << std::endl;
    }

    return 0;
}