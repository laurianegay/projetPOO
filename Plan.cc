
#include "Plan.h"
	

Plan::Plan(Vecteur3D position, Vecteur3D normale)          // le constructeur normalise le vecteur reçu avec operator~
: Obstacle(position), vecteur_unitaire(~normale) {}

Vecteur3D Plan::PointPlusProche(Vecteur3D const& x_i) const {
	return x_i + ((position() - x_i) * vecteur_unitaire) * vecteur_unitaire;
}
