#ifndef PROJET_H
#define PROJET_H

#include <string>

class Projet{

	public:
		Projet(std::string nom, std::string description, int progression, int priorite);
		int changer_priorite(int nouvelle_priorite);
		int changer_progression(int nouvelle_progression);
		std::string get_nom() const;
		std::string get_description();
		int get_progression();
		int get_priorite();
		bool operator==(const Projet &prt) const;

	private:
		std::string o_nom;
		std::string o_description;
		int o_progression;
		int o_priorite;
		bool o_etat;
};

#endif