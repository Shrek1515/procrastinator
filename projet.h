#ifndef PROJET_H
#define PROJET_H

#include <string>
#include <vector>

struct objectif{

	std::string s_nom;
	bool s_complete;
	static int ID;
	int s_id;

	objectif(std::string nom, bool complete);
	bool operator==(const objectif &obj) const;

};

class Projet{

	public:
		Projet(std::string nom, std::string description, int progression, int priorite);
		int changer_priorite(int nouvelle_priorite);
		int changer_progression(int nouvelle_progression);
		int ajouter_objectif(objectif obj);
		int supprimer_objectif(objectif obj);
		std::string get_nom() const;
		std::string get_description();
		int get_id() const;
		int get_progression();
		int get_priorite();
		std::vector<objectif> get_objectifs();
		bool operator==(const Projet &prt) const;

	protected:
		static int ID;

	private:
		std::string o_nom;
		std::string o_description;
		int o_progression;
		int o_priorite;
		int o_id;
		bool o_etat;
		std::vector<objectif> o_objectifs;
};

#endif