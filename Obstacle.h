#pragma once
#include "ObjetPhysique.h"
#include "Vecteur3D.h"

class Obstacle : public ObjetPhysique {

	public:
	Obstacle(const Vecteur3D& position);
	virtual Vecteur3D PointPlusProche(Vecteur3D const& x_i) const = 0;
	virtual ~Obstacle();
	
};

