#pragma once
#include "Vecteur3D.h"

class ObjetPhysique {
	protected:
	Vecteur3D position_;
	
	public:
	ObjetPhysique(const Vecteur3D& v);
	Vecteur3D position() const;
};

