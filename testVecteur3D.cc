#include <iostream>
#include "Vecteur3D.h"

using namespace std;


int main() {
	
	//construction des vecteurs
	Vecteur3D vect1(1.0, 2.0, -0.1);
	Vecteur3D vect2(2.6, 3.5, 4.1);
	Vecteur3D vect3(vect1); //copie de vect1
	Vecteur3D vect4;	     // vecteur nul
	
	// TEST operator<<
	cout << "Vecteur 1 : " << vect1 << endl;
	cout << "Vecteur 2 : " << vect2 << endl;
	cout << "Vecteur 3 : " << vect3 << endl;
	cout << "Vecteur 4 : " << vect4 << endl;
	
	// TEST operator == et !=
	cout << "Le vecteur 1 est ";
	if (vect1 == vect2) {
		cout << "égal au";
	} else {
		cout << "différent du";
	}
	cout << " vecteur 2," << endl << "et est ";
	if (vect1 != vect3) {
		cout << "différent du";
	} else {
		cout << "égal au";
	}
	cout << " vecteur 3." << endl;
		
	// TEST compare() avec précision 
    cout << "comparaison v1/v2 (precision 1e-10) : " << vect1.compare(vect2) << endl;
    cout << "comparaison v1/v3 (precision 1e-10) : " << vect1.compare(vect3) << endl;
 
   // ===== TEST ADDITION =====
    cout << "\n-- Addition --" << endl;
    cout << "v1 + v2 = " << (vect1 + vect2) << endl;
    cout << "v2 + v1 = " << (vect2 + vect1) << endl;  // symétrie

    // ===== TEST SOUSTRACTION =====
    cout << "\n-- Soustraction --" << endl;
    cout << "v1 - v2 = " << (vect1 - vect2) << endl;
    cout << "v2 - v1 = " << (vect2 - vect1) << endl;  // symétrie

    // ===== TEST OPPOSE =====
    cout << "\n-- Opposé --" << endl;
    cout << "-v1 = " << (-vect1) << endl;

    // ===== TEST MULTIPLICATION SCALAIRE =====
    cout << "\n-- Multiplication scalaire --" << endl;
    cout << "v1 * 3 = " << (vect1 * 3.0) << endl;
    cout << "3 * v1 = " << (3.0 * vect1) << endl;  // symétrie
    cout << "v1 * 0 = " << (vect1 * 0.0) << endl;

    // ===== TEST PRODUIT SCALAIRE =====
    cout << "\n-- Produit scalaire --" << endl;
    cout << "v1 * v2 = " << (vect1 * vect2) << endl;
    cout << "v2 * v1 = " << (vect2 * vect1) << endl;  // symétrie

    // ===== TEST PRODUIT VECTORIEL =====
    cout << "\n-- Produit vectoriel --" << endl;
    cout << "v1 ^ v2 = " << (vect1 ^ vect2) << endl;
    cout << "v2 ^ v1 = " << (vect2 ^ vect1) << endl;  // doit être l'opposé

    // ===== TEST VECTEUR UNITAIRE =====
    cout << "\n-- Vecteur unitaire --" << endl;
    cout << "~v1          = " << (~vect1) << endl;
    cout << "norme de ~v1 = " << (~vect1).norme() << endl;  // doit valoir 1

    // ===== TEST NORMES =====
    cout << "\n-- Normes --" << endl;
    cout << "norme v1       = " << vect1.norme() << endl;
    cout << "norme carré v1 = " << vect1.norme2() << endl;

    // ===== TEST Op= =====
    cout << "\n-- Opérateurs += -= *= --" << endl;
    Vecteur3D v5(vect1);
    cout << "v5 avant +=    : " << v5 << endl;
    v5 += vect2;
    cout << "v5 après += v2 : " << v5 << endl;

    Vecteur3D v6(vect2);
    v6 -= vect1;
    cout << "v6 = v2 -= v1  : " << v6 << endl;

    Vecteur3D v7(vect1);
    v7 *= 3.0;
    cout << "v7 = v1 *= 3   : " << v7 << endl;

    return 0;
}
