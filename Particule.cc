#include <iostream>
#include <cmath>
#include "Particule.h"
#include "Obstacle.h"
#include "Vecteur3D.h"


using namespace std;

Particule::Particule(Vecteur3D x, Vecteur3D v, double mvolumique, double rayon) // constructeur, initialisé tout à 0 par défaut
	: position(x), vitesse (v), mvolumique(mvolumique), rayon(rayon)
	{masse = 4.0/3.0 * M_PI  * mvolumique * pow(rayon,3);}

// accesseurs :

double Particule::get_mvolumique() const{
		return mvolumique;
	}
	
double Particule::get_rayon() const {
		return rayon;
	}
	
Vecteur3D Particule::get_position() const {
		return position;
	}
	
Vecteur3D Particule::get_vitesse() const {
		return vitesse;
	}

double Particule::get_masse() const {
		return masse;
	}
	
// surcharge externe de << 

ostream& operator<<(ostream& sortie, Particule const& p) { //surcharge opérateur d'affichage
	sortie << "[ pos = (" << p.get_position()
	 << ") , v = (" << p.get_vitesse()
	 << "), m = " << p.get_masse()
	 << ", r = " << p.get_rayon() << " ]";
	return sortie;
}

