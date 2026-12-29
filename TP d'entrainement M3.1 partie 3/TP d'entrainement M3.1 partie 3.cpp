// TP d'entrainement M3.1 partie 3.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include <string>
#include <vector>
int main()
{
	std::vector<std::string> pseudo = { "Neo", "Trinity", "Morpheus", "Switch", "Tank" };
	std::cout << " Ordre inverse : " << std::endl;
	for (int i = pseudo.size() - 1; i >= 0; i--) {
		std::cout << "  - " << pseudo[i] << std::endl;
	}

	int total = 0;
	std::cout << "\nPdeudos longs (plus de 5 caracteres) : " << std::endl;

	for (const std::string& p : pseudo) {
		if (p.size() > 5) {
			std::cout << " * " << p << " (" << p.size() << " caracteures)" << std::endl;
			total++;
		}
	}
	std::cout << "Total : " << total << std::endl;


}


