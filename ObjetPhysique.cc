
#include "ObjetPhysique.h"

using namespace std;


//constructeur
ObjetPhysique::ObjetPhysique(const Vecteur3D& v)
:position_(v) {}

//accesseur
Vecteur3D ObjetPhysique::position() const {return position_;}

