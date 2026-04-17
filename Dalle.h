#pragma once
#include "Plan.h"
#include "Vecteur3D.h"

class Dalle : public Plan {
	private:
	double largeur; // l
	double longueur; // L
	Vecteur3D eL; // vecteur unitaire dans la dircetion longeur
	
	public:
	Dalle (Vecteur3D position, Vecteur3D normale, double largeur, double longueur, Vecteur3D vect_uni_l);
	
	Vecteur3D PointPlusProche(Vecteur3D const& x_i) const override;
	~Dalle() {}
};

