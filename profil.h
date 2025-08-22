#ifndef PROFIL_H
#define PROFIL_H

#include <string>
#include "projet.h"
#include <vector>

class Profil{

	private:
		std::string o_nom;
		std::vector<Projet> o_projets;

	public:
		Profil(std::string nom);
		int ajouterProjet(Projet projet);
		int supprimerProjet(Projet projet);
		bool operator==(const Projet &prt) const {
			//Remplacer par id plus tard
			return prt.get_nom() == o_nom;
		}
};

#endif