#include <iostream>
#include "Plan.h"
#include "Vecteur3D.h"

using namespace std;


//Affiche le point le plus proche pour un plan et une liste de points
void testerPlan(Plan const& p, Vecteur3D const& normale, Vecteur3D const& origine) {
	cout << "Plan d'origine " << origine << " et de normale " << normale << " :" << endl;
	
	// les 4 points à tester
	Vecteur3D points[4] = {
		Vecteur3D(0, 7, 0),
		Vecteur3D(0, 0, 10),
		Vecteur3D(2, 0, 0),
		Vecteur3D(5, -4, 6)
	};
		
	for (int i(0); i < 4; ++i) {
		cout << "distance à " << points[i] << " : "
			 << p.PointPlusProche(points[i]) << endl;
	}
	cout << endl;
}

int main () {
	
	// Plan 1 : origine (0,0,0), normale (0,0,2)
    Vecteur3D o1(0, 0, 0);
    Vecteur3D n1(0, 0, 2);
    Plan p1(o1, n1);
    testerPlan(p1, ~n1, o1);

    // Plan 2 : origine (0,0,0), normale (0,1,0)
    Vecteur3D o2(0, 0, 0);
    Vecteur3D n2(0, 1, 0);
    Plan p2(o2, n2);
    testerPlan(p2, ~n2, o2);

    // Plan 3 : origine (0,0,0), normale (1,0,0)
    Vecteur3D o3(0, 0, 0);
    Vecteur3D n3(1, 0, 0);
    Plan p3(o3, n3);
    testerPlan(p3, ~n3, o3);

    // Plan 4 : origine (0,0,0), normale (1,1,1) 
    Vecteur3D o4(0, 0, 0);
    Vecteur3D n4(1, 1, 1);
    Plan p4(o4, n4);
    testerPlan(p4, ~n4, o4);

    // Plan 5 : origine (1,2,3), normale (1.1, 3.3, 2.2)
    Vecteur3D o5(1, 2, 3);
    Vecteur3D n5(1.1, 3.3, 2.2);
    Plan p5(o5, n5);
    testerPlan(p5, ~n5, o5);

    return 0;
}
	

