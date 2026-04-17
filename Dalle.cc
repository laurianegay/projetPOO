#include "Dalle.h"


Dalle::Dalle (Vecteur3D position, Vecteur3D normale, double largeur, double longueur, Vecteur3D vect_uni_l)
: Plan(position, normale), largeur(largeur), longueur(longueur), eL(vect_uni_l) {}

Vecteur3D Dalle::PointPlusProche(Vecteur3D const& x_i) const {
	// vecteur largeur = produit vectoriel normale et longeur)
	Vecteur3D el (vecteur_unitaire * eL);
	
	//Etape 1: point le plus proche dans le plan infini
	Vecteur3D x2 (Plan::PointPlusProche(x_i));
	
	//Etape 2: coordonnées de x2 dans le repère de la dalle
	double xkL ( (x2 - position() ) * eL); //projection sur longueur
	double xkl ( (x2 - position() ) * el); //projection sur largeur
	
	//Etape 3 
    if      (xkL > longueur) x2 -= (xkL - longueur) * eL;
    else if (xkL < 0)        x2 -= xkL * eL;

    //Etape 4 
    if      (xkl > largeur)  x2 -= (xkl - largeur) * el;
    else if (xkl < 0)        x2 -= xkl * el;

    return x2;
}
