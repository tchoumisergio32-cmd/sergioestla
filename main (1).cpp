
#include <iostream>
#include <string>
using namespase std;
 // Contient les fonctions isupper() et tolower()

int main() {
    std::string chaineCamelCase;
    std::string phraseNormale = "";

    // Demande à l'utilisateur de saisir la chaîne en camelCase.
    std::cout << "Entrez une chaine en camelCase : ";
    std::getline(std::cin, chaineCamelCase);

    // Gère le cas où la chaîne est vide.
    if (chaineCamelCase.empty()) {
        std::cout << "La chaine est vide." << std::endl;
        return 0;
    }

    // Ajoute le premier caractère (en minuscule) à la nouvelle chaîne.
    phraseNormale += std::tolower(chaineCamelCase[0]);

    // Parcourt tous les autres caractères de la chaîne.
    for (size_t i = 1; i < chaineCamelCase.length(); ++i) {
        char caractereActuel = chaineCamelCase[i];

        // Vérifie si le caractère est une majuscule.
        if (std::isupper(caractereActuel)) {
            // Si c'est le cas, ajoute un espace.
            phraseNormale += ' ';
        }
        
        // Ajoute le caractère à la phrase, en le convertissant en minuscule.
        phraseNormale += std::tolower(caractereActuel);
    }

    // Affiche le résultat final.
    std::cout << "Phrase normale : " << phraseNormale << std::endl;

    return 0;
}
    
 