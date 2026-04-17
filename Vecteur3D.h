
#pragma once
#include <cmath>
#include <ostream>




class Vecteur3D {
	
	public:
	// constructeurs
	Vecteur3D (double x=0.0, double y=0.0, double z=0.0);
	
	// accesseur  							
	double getX() const;   // on utilise ces accesseur pour pouvoir acceder aux attributs des vecteurs car ceux -ci sont privés --> comparaison de vecteurs
	double getY() const;
	double getZ() const;
	
	// manipulateur
	void set_coord(int coordonne, double valeur); // les dimensions/coordonnées 1, 2 et 3 sont représentées respectivement par 0, 1 et 2, cela permet d'être cohérent avec la logique usuelle
	
	// opérateurs de comparaison
	bool compare(const Vecteur3D& v1, double precision = 1e-10) const; // précision gardée
	bool operator==(const Vecteur3D& autre) const; // égalité exacte
	bool operator!=(const Vecteur3D& autre) const; // inégalité exacte
	
	// opérateur algébriques
	Vecteur3D& operator+=(const Vecteur3D& autre);
	Vecteur3D& operator-=(const Vecteur3D& autre);
	Vecteur3D& operator*=(double lambda);
	Vecteur3D operator-()const; //opposé
	double operator*(const Vecteur3D& autre) const; // produit scalaire
	Vecteur3D operator^(const Vecteur3D& autre) const; //produit vectoriel
	Vecteur3D operator~() const; // vecteur unitaire
	
	double norme() const;
	double norme2() const; //calcul le carré de la norme
	
	
	private:
	double coord_x;
	double coord_y;
	double coord_z;
	
};

//opérateurs externes
std::ostream& operator<<(std::ostream& out, const Vecteur3D& v);

Vecteur3D operator+(Vecteur3D v1, const Vecteur3D& v2);
Vecteur3D operator-(Vecteur3D v1, const Vecteur3D& v2);
Vecteur3D operator*(double lambda, Vecteur3D v); // scalaire * vecteur
Vecteur3D operator*(Vecteur3D v, double lambda); // vecteur * scalaire
