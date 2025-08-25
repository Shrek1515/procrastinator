#include "projet.h"
#include <string>
#include <vector>
#include <algorithm>

objectif::objectif(std::string nom, bool complete){
	s_nom = nom;
	s_id = ++ID;
	s_complete = complete;
}

int objectif::ID = 0;

bool objectif::operator==(const objectif &obj) const {
	//remplacer par id plus tard
	return s_id == obj.s_id;
}

Projet::Projet(std::string nom, std::string description, int progression, int priorite){
	o_nom = nom;
	o_id = ++ID;
	o_description = description;
	o_progression = progression;
	o_priorite = priorite;
	o_etat = false;
}

int Projet::ID = 0;

bool Projet::operator==(const Projet &prt) const {
			//remplacer par id plus tard
			return prt.get_id() == o_id;
		}

int Projet::changer_priorite(int nouvelle_priorite){
	if(0 < nouvelle_priorite < 3){
		return -1;
	}
	else{
		o_priorite = nouvelle_priorite;
		return 0;
	}
}

int Projet::changer_progression(int nouvelle_progression){
	if(0 < nouvelle_progression < 100){
		return -1;
	}
	else{
		o_progression = nouvelle_progression;
		if(o_progression == 100){
			o_etat = true;
		}
		return 0;
	}
}

int Projet::ajouter_objectif(objectif obj){
	o_objectifs.push_back(obj);
	return 0;
}

int Projet::supprimer_objectif(objectif obj){
	o_objectifs.erase(std::remove(o_objectifs.begin(), o_objectifs.end(), obj), o_objectifs.end());
	return 0;
}

std::string Projet::get_nom() const{
	return o_nom;
}

int Projet::get_id() const{
	return o_id;
}

std::string Projet::get_description(){
	return o_description;
}

int Projet::get_progression(){
	return o_progression;
}

int Projet::get_priorite(){
	return o_priorite;
}

std::vector<objectif> Projet::get_objectifs(){
	return o_objectifs;
}