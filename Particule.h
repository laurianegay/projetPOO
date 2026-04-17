
#pragma once
#include <cmath>
#include "Vecteur3D.h"


class Particule{
	
	public:
	
	Particule(Vecteur3D x = Vecteur3D(), Vecteur3D v = Vecteur3D(), double mvolumique = 0, double rayon = 0); //constructeur
	
	// accesseurs :
	
	double get_mvolumique() const;
	double get_rayon() const;
	Vecteur3D get_position() const;
	Vecteur3D get_vitesse() const;
	double get_masse() const;
	
	// force exercée par un obstacle sur cette particule
	//void ajouteForce(Obstacle const& 0); attention il faudra le faire

	
	
	
	
	private:
	
	Vecteur3D position;
	Vecteur3D vitesse;
	double mvolumique;
	double rayon;
	double masse;
	
};

std::ostream& operator<<(std::ostream& sortie, Particule const& p);
