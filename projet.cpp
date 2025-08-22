#include "projet.h"

Projet::Projet(std::string nom, std::string description, int progression, int priorite){
	o_nom = nom;
	o_description = description;
	o_progression = progression;
	o_priorite = priorite;
	o_etat = false;
}

bool Projet::operator==(const Projet &prt) const {
			//Remplacer par id plus tard
			return prt.get_nom() == o_nom;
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

std::string Projet::get_nom() const{
	return o_nom;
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