#include "profil.h"
#include <algorithm>

Profil::Profil(std::string nom){
	o_nom = nom;
	o_id = ++ID;
}

int Profil::ID = 0;

int Profil::ajouterProjet(Projet projet){
	o_projets.push_back(projet);
	return 0;
}

bool Profil::operator==(const Projet &prt) const {
	//Remplacer par id plus tard
	return prt.get_id() == o_id;
}

int Profil::supprimerProjet(Projet projet){
	o_projets.erase(std::remove(o_projets.begin(), o_projets.end(), projet), o_projets.end());
	return 0;
}