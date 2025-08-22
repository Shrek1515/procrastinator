#include "projet.h"
#include "profil.h"

int main(){

	Projet projet1("projet_test1", "projet de test", 10, 1);
	Projet projet2("projet_test2", "projet de test2", 12, 3);
	Projet projet3("projet_test3", "projet de test3", 90, 0);

	Profil profil1("Profil1");
	profil1.ajouterProjet(projet1);
	profil1.ajouterProjet(projet2);
	profil1.ajouterProjet(projet3);

	return 0;
}