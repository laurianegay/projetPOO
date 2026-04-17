#pragma once
#include "Vecteur3D.h"
#include "Obstacle.h"

class Plan : public Obstacle {
	protected:
	Vecteur3D vecteur_unitaire; // la normale au plan, toujours unitaire
	
	public:
	Plan(Vecteur3D position, Vecteur3D normale); // le constructeur normalise le vecteur reçu avec operator~
	
	Vecteur3D PointPlusProche(Vecteur3D const& x_i) const override ;
	
	virtual ~Plan() {}
};
