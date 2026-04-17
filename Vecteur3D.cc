#include <iostream>
#include <cmath>
#include "Vecteur3D.h"

using namespace std;


// accesseur  							
double Vecteur3D::getX() const {return coord_x; }   // on utilise ces accesseur pour pouvoir acceder aux attributs des vecteurs car ceux -ci sont privés --> comparaison de vecteurs
double Vecteur3D::getY() const {return coord_y; }
double Vecteur3D::getZ() const {return coord_z; }
	
// manipulateur
void Vecteur3D::set_coord(int coordonne, double valeur) {  // les dimensions/coordonnées 1, 2 et 3 sont représentées respectivement par 0, 1 et 2, cela permet d'être cohérent avec la logique usuelle
	if ( coordonne == 0) {
		coord_x = valeur;
	}
	if (coordonne == 1) {
		coord_y = valeur;
	}
	if (coordonne == 2) {
		coord_z = valeur;
	}
	
}
	

// constructeur
Vecteur3D::Vecteur3D (double x, double y, double z) 
		: coord_x(x), coord_y(y), coord_z(z)
		{}

// opérateurs de comparaison
bool Vecteur3D::operator==(const Vecteur3D& autre) const {
	return (coord_x==autre.coord_x and coord_y==autre.coord_y and coord_z==autre.coord_z); //pas besoin de getteurs car on est dans la classe même si on doit acceder a un autre objet ?
}

bool Vecteur3D::operator!=(const Vecteur3D& autre) const {
	return not(*this == autre);
}
		
bool Vecteur3D::compare(const Vecteur3D& v1, double precision) const {
	if (( abs(coord_x - v1.getX()) < precision) and (abs(coord_y -v1.getY()) < precision) and (abs(coord_z - v1.getZ()) < precision)) {
		return true;
	}
	return false; 
}

// opérateurs algébriques
Vecteur3D& Vecteur3D::operator+=(const Vecteur3D& autre) {
	coord_x += autre.coord_x;
	coord_y += autre.coord_y;
	coord_z += autre.coord_z;
	return *this;
}

Vecteur3D& Vecteur3D::operator-=(const Vecteur3D& autre) {
	coord_x -= autre.coord_x;
	coord_y -= autre.coord_y;
	coord_z -= autre.coord_z;
	return *this;
}

Vecteur3D& Vecteur3D::operator*=(double lambda) {
	coord_x *= lambda;
	coord_y *= lambda;
	coord_z *= lambda;
	return *this;
}

Vecteur3D Vecteur3D::operator-() const {          // opposé 
    return Vecteur3D(-coord_x, -coord_y, -coord_z);
}

Vecteur3D Vecteur3D::operator~() const{
	return Vecteur3D(*this) *=(1.0 / norme());
}

double Vecteur3D::operator*(const Vecteur3D& autre) const { //produit scalire
    return coord_x * autre.coord_x +
           coord_y * autre.coord_y +
           coord_z * autre.coord_z;
}

Vecteur3D Vecteur3D::operator^(const Vecteur3D& autre) const { // produit vectoriel
    return Vecteur3D(coord_y * autre.coord_z - coord_z * autre.coord_y,
                     coord_z * autre.coord_x - coord_x * autre.coord_z,
                     coord_x * autre.coord_y - coord_y * autre.coord_x);
}	
	
	
double Vecteur3D::norme() const {
	double norme(coord_x * coord_x + coord_y * coord_y + coord_z * coord_z);
	return sqrt(norme);
		
}
	
double Vecteur3D::norme2() const { //calcul le carré de la norme
	double norme(coord_x * coord_x + coord_y * coord_y + coord_z * coord_z);
	return norme;
}


//opérateur d'affichage externe
ostream& operator<<(ostream& out, const Vecteur3D& v) {
	out << "(" << v.getX() << " " << v.getY() << " " << v.getZ() << ")" ;
	return out;
}

//opérateurs algébriques externes
Vecteur3D operator*(double lambda, const Vecteur3D& v) {
	return v * lambda; // réutilise operator*(double) déjà défini
}
Vecteur3D operator+(Vecteur3D v1, const Vecteur3D& v2) {
	return v1 += v2;
}

Vecteur3D operator-(Vecteur3D v1, const Vecteur3D& v2) {
	return v1 -= v2;
}

Vecteur3D operator*(Vecteur3D v1, double lambda) {
	return v1 *= lambda;
}

Vecteur3D operator*(double lambda, Vecteur3D v1) {
	return v1 *= lambda;  // même chose, la multiplication est commutative
}








