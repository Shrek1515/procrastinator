#include "profil.h"
#include <algorithm>

Profil::Profil(std::string nom){
	o_nom = nom;
}

int Profil::ajouterProjet(Projet projet){
	o_projets.push_back(projet);
	return 0;
}

int Profil::supprimerProjet(Projet projet){
	o_projets.erase(std::remove(o_projets.begin(), o_projets.end(), projet), o_projets.end());
	return 0;
}