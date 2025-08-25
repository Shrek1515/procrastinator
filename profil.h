#ifndef PROFIL_H
#define PROFIL_H

#include <string>
#include "projet.h"
#include <vector>

class Profil{

	private:
		std::string o_nom;
		std::vector<Projet> o_projets;
		int o_id;

	protected:
		static int ID;

	public:
		Profil(std::string nom);
		int ajouterProjet(Projet projet);
		int supprimerProjet(Projet projet);
		int get_id() const;
		bool operator==(const Projet &prt) const;
};

#endif